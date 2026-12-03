#include <bits/stdc++.h>
using namespace std;
long long MOD = 1e9+7;
void solve(){
    int n;
    cin >> n;
    if(n==1)cout<<"1\n";
    else{
        vector<long long> dp(n+6);

        dp[6]=1;
        dp[5]=1;
        for(int i=7;i<n+6;i++){
            for(int j=i-6;j<i;j++)dp[i]+=dp[j];
            dp[i]=dp[i]%MOD;
        }
    cout<<dp[n+5]<<"\n";
    }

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
