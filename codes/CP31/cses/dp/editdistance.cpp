#include <bits/stdc++.h>
using namespace std;
const long long MOD = 1e9+7;
void solve(){
    string s1,s2;
    cin >>s1>>s2;
    //State: dp[i][j] is the edit distance between first i letters of s1 and first j letters of s2
    //Transition: if s1[i]==s2[j] dp[i][j]=dp[i-1][j-1];
    //            else dp[i][j]=min(dp[i-1][j-1],dp[i][j-1],dp[i-1][j])+1 i.e replace and add s1 add s2
    //Base case: dp[i][0]=i dp[0][j]=j
    
    int n=s1.size(),m=s2.size();
    vector<vector<int>> dp(n+1,vector<int>(m+1,0));

    for(int i=0;i<=n;i++)dp[i][0]=i;
    for(int j=0;j<=m;j++)dp[0][j]=j;

    
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            if(s1[i-1]==s2[j-1])dp[i][j]=dp[i-1][j-1];
            else dp[i][j]=min(min(dp[i-1][j-1],dp[i][j-1]),dp[i-1][j])+1;
        }
    }
    cout << dp[n][m] << "\n";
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
