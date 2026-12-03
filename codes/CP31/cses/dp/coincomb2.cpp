#include <bits/stdc++.h>
using namespace std;
const int MOD = 1e9+7;
void solve(){
    int n,x;
    cin >> n >> x;
    vector<int> coins(n);
    for(int i=0;i<n;i++)cin >> coins[i];
    vector<vector<int>> dp(n+1,vector<int>(x+1,0)); //dp[i][k] = number of ways to reach k with i as the starting coin idx,
    // dp[i][0]=1 base case for all i
    //transition dp[i][k]=dp[i+1][k]+dp[i][k-coins[i]] for all i <n
    //answer = dp[0][x] over i
    for(int i=0;i<n;i++)dp[i][0]=1;
    for(int i=n-1;i>=0;i--){
        for(int k=1;k<=x;k++){
            dp[i][k]=dp[i+1][k];
            if(k-coins[i]>=0)dp[i][k]=(dp[i][k]+dp[i][k-coins[i]])%MOD;
        }
    }
    cout << dp[0][x] << "\n";
    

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
