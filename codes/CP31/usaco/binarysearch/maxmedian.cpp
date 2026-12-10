#include <bits/stdc++.h>
using namespace std;
const long long MOD = 1e9+7;
int last_true(int lo,int hi,function<bool(int)> f){
    lo--;
    while(lo<hi){
        int mid=lo+(hi-lo+1)/2;
        if(f(mid))lo=mid;
        else hi=mid-1;
    }
    return lo;
}
void solve(){
    int n,k;
    cin >> n >> k;
    vector<int> v(n);
    for(int i=0;i<n;i++)cin>>v[i];
    sort(v.begin(),v.end());
    //int med=v[n/2];
    int ans = last_true(0,2e9,[&](int x){
        long long op_needed=0;
        for(int i=(n-1)/2;i<n;i++)op_needed+=max(0,x-v[i]);
        return op_needed<=k;
    }
    );
    cout << ans << "\n";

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
