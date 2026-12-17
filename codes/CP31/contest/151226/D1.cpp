#include <bits/stdc++.h>
using namespace std;
const long long MOD = 1e9+7;
void solve(){
    long long n,m;
    cin >> n >>m;
    long long x=gcd(n-1,m);//change in sum is (n-1)+k*m so sum%x doesnt change
    long long sum=0;
    vector<long long> v(n);
    for(int i=0;i<n;i++){
        cin >> v[i];
        sum+=v[i];
    }
    long long remain=sum%x;
    long long prod=n*(m-1);
    long long ans=prod-(prod-remain)%x;
    cout << ans <<"\n";

    
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t = 1;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}