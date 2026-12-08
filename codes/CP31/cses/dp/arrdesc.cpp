#include <bits/stdc++.h>
using namespace std;
const long long MOD = 1e9+7;
void solve(){
    int n,m;
    cin >> n >> m;
    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    //State: dp[i][j] is ways to make array with first i elements and with arr[i]=j
    //Base case: if arr[0]==0 then dp[0][j]=1 for all j 1 to m
    //           if arr[0]!=0 then dp[0][arr[0]]=1 and dp[0][j]=0 for all j!=arr[0]
    //Transistion: dp[i][j]=dp[i-1][j-1]+dp[i-1][j]+dp[i-1][j+1] if arr[i]=0 for all j else
    //               dp[i][arr[i]]=dp[i-1][arr[i]-1]+dp[i-1][arr[i]]+dp[i-1][arr[i]+1] and rest 0

    vector<vector<long long>> dp(n,vector<long long>(m+2,0));
    //setting up base case
    // Base case
    if (arr[0] == 0) {
        for (int j = 1; j <= m; j++) dp[0][j] = 1;
    } else {
        dp[0][arr[0]] = 1;
    }
    for(int i=1;i<n;i++){
        if(arr[i]==0){
            for(int j=1;j<=m;j++){
                dp[i][j]=(dp[i-1][j-1]+dp[i-1][j]+dp[i-1][j+1])%MOD;
            }
        }
        else {
            dp[i][arr[i]]=(dp[i-1][arr[i]-1]+dp[i-1][arr[i]]+dp[i-1][arr[i]+1])%MOD;
        }
    }
    long long ans=0;
    for(int i=1;i<=m;i++)ans+=dp[n-1][i];
    cout << ans%MOD << "\n";
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    //cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
