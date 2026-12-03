#include <bits/stdc++.h>
using namespace std;
long long MOD = 1e9+7;
void solve(){
    int n,x;
    cin >> n >> x;
    vector<int> coins(n);
    for(int i=0;i<n;i++)cin >> coins[i];
    vector<int> dp(x+1,1e9); //dp[k] = min number of coins required to reach k
    dp[0]=0;
    for(int i=1;i<x+1;i++){
        for(auto c:coins){
            if(i-c>=0){
                dp[i]=min(dp[i-c]+1,dp[i]);
            }
        }
    }
    cout << (dp[x]==1e9?-1:dp[x]) << "\n";
    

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
