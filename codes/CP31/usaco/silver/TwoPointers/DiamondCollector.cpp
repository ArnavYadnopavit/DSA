#include <bits/stdc++.h>
using namespace std;
const long long MOD = 1e9+7;
using PII = pair<int,int>;
using PLLI = pair<long long,int>;
#define fi first
#define se second
void solve(){
    int n,x;
    cin >> n >> x;
    vector<int> v(n);
    for(int i=0;i<n;i++)cin>>v[i];
    sort(v.begin(),v.end());
    vector<int> precomp(n,0);
    int l=0;
    for(int r=0;r<n;r++){
        if(v[r]-v[l]>x){
            precomp[l]=r-l;
            l++;
            r--;
        }
    }
    int idx=max_element(precomp.begin(),precomp.end())-precomp.begin();
    int ans1=*max_element(precomp.begin(),precomp.end());
    int ans2=0;
    for(int i=0;i<idx;i++){
        ans2=max(ans2,min(precomp[i],idx-i));
    }
    for(int i=idx+precomp[idx];i<n;i++){
        ans2=max(ans2,precomp[i]);
    }
    
    cout << ans1+ans2<<endl;   

    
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