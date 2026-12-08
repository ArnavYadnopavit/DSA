#include <bits/stdc++.h>
using namespace std;
const int MOD = 1e9+7;
void solve(){
    //dp[i][k]=with k money and i books this is dp[i][k] is max pages bought
    //dp[0][k]=0 for all k
    //dp[i][0]=0 for all i
    //dp[i][k]=max(dp[i-1][k],dp[i-1][k-hi]+si)
    
    int n,x;
    cin >> n>>x;
    vector<int> h(n),s(n);
    for(int i=0;i<n;i++)cin>>h[i];
    for(int i=0;i<n;i++)cin>>s[i];
    vector<vector<int>> dp(n+1,vector<int>(x+1,0));
    for(int i=1;i<=n;i++){
        for(int k=1;k<=x;k++){
            dp[i][k]=dp[i-1][k];
            if(k-h[i-1]>=0)dp[i][k]=max(dp[i][k],dp[i-1][k-h[i-1]]+s[i-1]);
        }
    }
    cout << dp[n][x] << "\n";
    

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
