class Solution {
    string a,b,c;
    vector<vector<bool>> dp;
public:
    bool isInterleave(string s1, string s2, string s3) {
        a = s1;
        b = s2;
        c = s3;
        int m = a.size();
        int n = b.size();
        int k = c.size();
        if(m+n!=k) return false;
        dp = vector<vector<bool>>(m+1,vector<bool>(n+1,false));
        dp[m][n]=1;
        for(int i = m;i>=0;i--){
            for(int j = n;j>=0;j--){
                if(i<m && c[i+j]==a[i] && dp[i+1][j])dp[i][j]=true;
                if(j<n && c[i+j]==b[j] && dp[i][j+1])dp[i][j]=true;
            }
        }
        return dp[0][0];
    }
    bool dfs(int i,int j, int k){
        if (k == c.size())
            return i == a.size() && j == b.size();
        if(dp[i][j]!=-1) return dp[i][j];
        bool ans = false;

        if (i < a.size() && a[i] == c[k])
            ans |= dfs(i + 1, j, k + 1);

        if (j < b.size() && b[j] == c[k])
            ans |= dfs(i, j + 1, k + 1);
        dp[i][j]=ans;
        return ans;
    }
};
