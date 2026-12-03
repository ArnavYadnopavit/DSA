#include <bits/stdc++.h>
using namespace std;
const int MOD = 1e9+7;
void solve(){
    int n,x;
    cin >> n >> x;
    vector<int> coins(n);
    for(int i=0;i<n;i++)cin >> coins[i];
    vector<int> dp(x+1,0); //dp[k] = number of ways to reach k, dp[0]=1 base case
    //transition dp[k]+=dp[i-c] for all c in coins
    dp[0]=1;
    
    for(int i=1;i<x+1;i++){
        for(auto c:coins){
            if(i-c>=0){
                dp[i]=(dp[i]+dp[i-c])%MOD;
            }
        }
    }
    cout << dp[x] << "\n";
    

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
