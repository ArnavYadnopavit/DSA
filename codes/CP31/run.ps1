param(
    [Parameter(Position = 0)]
    [string]$Target
)

$ErrorActionPreference = "Stop"

$Cp31Dir   = $PSScriptRoot
$InputFile = Join-Path $Cp31Dir "input.txt"
$OutputFile = Join-Path $Cp31Dir "output.txt"
$RealFile  = Join-Path $Cp31Dir "real.txt"

if ([string]::IsNullOrWhiteSpace($Target)) {
    Write-Host "Usage:" -ForegroundColor Yellow
    Write-Host "  .\run.bat <path-to-cpp-file>"
    Write-Host ""
    Write-Host "Examples (from codes\CP31):"
    Write-Host "  .\run.bat 900\oddqueries.cpp"
    Write-Host "  .\run.bat 900\oddqueries"
    Write-Host "  .\run.bat oddqueries.cpp"
    exit 1
}

function Resolve-CppFile {
    param([string]$Arg)

    $candidates = @($Arg)
    if (-not $Arg.EndsWith(".cpp", [System.StringComparison]::OrdinalIgnoreCase)) {
        $candidates += "$Arg.cpp"
    }

    # 1. Check relative to current working directory or absolute path
    foreach ($c in $candidates) {
        if (Test-Path -LiteralPath $c -PathType Leaf) {
            return (Resolve-Path -LiteralPath $c).Path
        }
    }

    # 2. Check relative to CP31 directory
    foreach ($c in $candidates) {
        $joined = Join-Path $Cp31Dir $c
        if (Test-Path -LiteralPath $joined -PathType Leaf) {
            return (Resolve-Path -LiteralPath $joined).Path
        }
    }

    # 3. Search across all rating folders inside CP31 by filename
    $fileName = [System.IO.Path]::GetFileName($Arg)
    if (-not $fileName.EndsWith(".cpp", [System.StringComparison]::OrdinalIgnoreCase)) {
        $fileName = "$fileName.cpp"
    }

    $matches = @(Get-ChildItem -Path $Cp31Dir -Filter $fileName -File -Recurse)
    if ($matches.Count -eq 1) {
        return $matches[0].FullName
    } elseif ($matches.Count -gt 1) {
        Write-Host "Multiple files matched '$fileName'. Please include the rating folder:" -ForegroundColor Yellow
        foreach ($m in $matches) {
            $rel = $m.FullName.Substring($Cp31Dir.Length + 1)
            Write-Host "  $rel"
        }
        exit 1
    }

    Write-Host "Error: Could not find C++ file '$Arg'." -ForegroundColor Red
    exit 1
}

function Get-NormalizedLines {
    param([string]$FilePath)

    if (-not (Test-Path -LiteralPath $FilePath)) {
        return ,@()
    }

    $text = [System.IO.File]::ReadAllText($FilePath)
    if ($text.Length -eq 0) {
        return ,@()
    }

    $rawLines = $text -split "\r?\n"
    $lines = [System.Collections.Generic.List[string]]::new()
    foreach ($line in $rawLines) {
        $lines.Add($line.TrimEnd())
    }

    while ($lines.Count -gt 0 -and $lines[$lines.Count - 1] -eq "") {
        $lines.RemoveAt($lines.Count - 1)
    }

    return ,$lines.ToArray()
}

$CppPath = Resolve-CppFile -Arg $Target
$RelCpp = if ($CppPath.StartsWith($Cp31Dir, [System.StringComparison]::OrdinalIgnoreCase)) {
    $CppPath.Substring($Cp31Dir.Length + 1)
} else {
    $CppPath
}

if (-not (Test-Path -LiteralPath $InputFile)) {
    [System.IO.File]::WriteAllText($InputFile, "")
}

$TempId = [System.Guid]::NewGuid().ToString("N").Substring(0, 8)
$ExePath = Join-Path $env:TEMP "cp31_$TempId.exe"
$StderrFile = Join-Path $env:TEMP "cp31_$TempId.err"

try {
    Write-Host "Compiling $RelCpp ..." -ForegroundColor Cyan
    & g++ -std=c++20 -O2 -Wall -Wextra $CppPath -o $ExePath
    if ($LASTEXITCODE -ne 0) {
        Write-Host "COMPILATION ERROR" -ForegroundColor Red
        exit $LASTEXITCODE
    }

    Write-Host "Running with input.txt -> output.txt ..." -ForegroundColor Cyan
    $sw = [System.Diagnostics.Stopwatch]::StartNew()
    $proc = Start-Process -FilePath $ExePath `
        -RedirectStandardInput $InputFile `
        -RedirectStandardOutput $OutputFile `
        -RedirectStandardError $StderrFile `
        -NoNewWindow -Wait -PassThru
    $sw.Stop()
    $elapsedMs = $sw.ElapsedMilliseconds

    if (Test-Path -LiteralPath $StderrFile) {
        $errText = [System.IO.File]::ReadAllText($StderrFile)
        if (-not [string]::IsNullOrWhiteSpace($errText)) {
            Write-Host "--- stderr ---" -ForegroundColor DarkYellow
            Write-Host $errText.TrimEnd() -ForegroundColor DarkYellow
            Write-Host "--------------" -ForegroundColor DarkYellow
        }
    }

    if ($proc.ExitCode -ne 0) {
        Write-Host "RUNTIME ERROR (exit code $($proc.ExitCode)) [$elapsedMs ms]" -ForegroundColor Red
        exit $proc.ExitCode
    }

    $actualLines = Get-NormalizedLines -FilePath $OutputFile
    $realLines   = Get-NormalizedLines -FilePath $RealFile

    if ($realLines.Count -eq 0) {
        Write-Host "FINISHED [$elapsedMs ms] (real.txt is empty, skipping diff)" -ForegroundColor Yellow
        Write-Host "--- output.txt ---" -ForegroundColor Gray
        if ($actualLines.Count -eq 0) {
            Write-Host "(empty)" -ForegroundColor DarkGray
        } else {
            $actualLines | ForEach-Object { Write-Host $_ }
        }
        exit 0
    }

    $maxLines = [Math]::Max($actualLines.Count, $realLines.Count)
    $mismatches = @()

    for ($i = 0; $i -lt $maxLines; $i++) {
        $exp = if ($i -lt $realLines.Count)   { $realLines[$i] }   else { "<EOF>" }
        $got = if ($i -lt $actualLines.Count) { $actualLines[$i] } else { "<EOF>" }

        if ($exp -cne $got) {
            $mismatches += [PSCustomObject]@{
                Line     = $i + 1
                Expected = $exp
                Got      = $got
            }
        }
    }

    if ($mismatches.Count -eq 0) {
        Write-Host "PASSED (AC) [$elapsedMs ms]" -ForegroundColor Green
        exit 0
    } else {
        Write-Host "FAILED (WA) [$elapsedMs ms] - $($mismatches.Count) mismatched line(s):" -ForegroundColor Red
        foreach ($m in $mismatches) {
            Write-Host "  Line $($m.Line):" -ForegroundColor Yellow
            Write-Host "    Expected (real.txt)  : $($m.Expected)" -ForegroundColor Green
            Write-Host "    Got      (output.txt): $($m.Got)" -ForegroundColor Red
        }
        exit 1
    }
}
finally {
    if (Test-Path -LiteralPath $ExePath) {
        Remove-Item -LiteralPath $ExePath -Force -ErrorAction SilentlyContinue
    }
    if (Test-Path -LiteralPath $StderrFile) {
        Remove-Item -LiteralPath $StderrFile -Force -ErrorAction SilentlyContinue
    }
}
