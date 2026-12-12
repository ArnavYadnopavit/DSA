#include <bits/stdc++.h>
using namespace std;
const long long MOD = 1e9+7;
void solve(){
    int n;
    cin >> n;
    vector<int> v(n);
    for(int i=0;i<n;i++)cin>>v[i];
    int ans=1e9;
 
    for(int i=0;i<n;i++){
        if(v[i]%3==2)continue;
        else ans=min(ans,v[i]);
    }
    cout<<(ans==1e9?-1:ans)<<"\n";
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