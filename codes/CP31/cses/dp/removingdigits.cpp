#include <bits/stdc++.h>
using namespace std;
const int MOD = 1e9+7;
void solve(){
    int n;
    cin >> n;
    vector<int> dp(n+1,n);
    dp[0]=0;
    
    //dp[n] is min num of ways to get from n to 0
    //dp[0]=0
    //dp[i]=min{dp[i-di]}+1 where di!=0
    for(int i=1;i<=n;i++){
        string a=to_string(i);
        for(auto c:a){
            if(c!='0') dp[i]=min(dp[i],dp[i-c+'0']+1);
        }
    }
    cout << dp[n] << "\n";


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
