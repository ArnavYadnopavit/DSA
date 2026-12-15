#include <bits/stdc++.h>
using namespace std;
const long long MOD = 1e9+7;

void solve(){
    int n,q;
    cin >> n >> q;
    vector<long long> prefix(n+1,0);

    for(int i=1;i<=n;i++){
        cin >> prefix[i];
        prefix[i]+=prefix[i-1];
    }
    int l,r;
    for(int i=0;i<q;i++){
        cin >> l >> r;
        cout <<prefix[r]-prefix[l]<<endl;
    }
    return;    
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
