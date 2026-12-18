#include <bits/stdc++.h>
using namespace std;
const long long MOD = 1e9+7;
using PII = pair<int,int>;
using PLLI = pair<long long,int>;
#define fi first
#define se second
void solve(){
    long long n;
    cin >> n;
    vector<PII> v(n);
    for(int i=0;i<n;i++){
        cin>>v[i].se>>v[i].fi;
    }
    sort(v.begin(),v.end());
    int l=0,r=n-1,ans=0;
    while(l<r){
        ans=max(ans,v[l].fi+v[r].fi);
        // while(v[l].se>0 && v[r].se>0){
        //     v[l].se--;
        //     v[r].se--;
        // }
        
        if(v[l].se==v[r].se){
            l++;
            r--;
        }
        else if(v[l].se>v[r].se){
            v[l].se-=v[r].se;
            r--;
        }
        else{
            v[r].se-=v[l].se;
            l++;
        }
    }
    cout << ans<<'\n';
    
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