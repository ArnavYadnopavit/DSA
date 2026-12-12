#include <bits/stdc++.h>
using namespace std;
const long long MOD = 1e9+7;
void solve(){
    int n,m;
    cin >> n >> m;
    vector<int> a(n),b(m);
    for(int i=0;i<n;i++)cin >> a[i];
    for(int i=0;i<m;i++)cin >> b[i];
    //State: dp[i][j] is the length of lcs till i idx char of a and j idx char of b 
    //Transition: if a[i-1]==b[j-1] dp[i][j]=dp[i-1][j-1]+1;
    //            else dp[i][j]=max(dp[i-1][j],dp[i][j-1])
    //Base case: dp[0][j]=0 dp[i][0]=0
    
    vector<vector<int>> dp(n+1,vector<int>(m+1,0));

    

    
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            if(a[i-1]==b[j-1])dp[i][j]=dp[i-1][j-1]+1;
            else dp[i][j]=max(dp[i-1][j],dp[i][j-1]);
        }
    }
    cout << dp[n][m] << "\n";

    //Reconstruncting a LCS by backtracking a path

    vector<int> lcs;
    int i=n,j=m;
    
    while(i>0 && j>0){
        if(a[i-1]==b[j-1]){
            lcs.push_back(a[i-1]);
            i--;
            j--;
        }
        else if(dp[i-1][j]>dp[i][j-1]){
            i--;
        }
        else j--;
    }
    reverse(lcs.begin(),lcs.end());
    for(long long unsigned int i=0;i<lcs.size();i++)cout<<lcs[i]<<" ";
    cout<<"\n";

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
