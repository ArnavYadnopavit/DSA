#include <bits/stdc++.h>
using namespace std;
const long long MOD = 1e9+7;
using PII = pair<int,int>;
void solve(){
    int n,x;
    cin >> n>>x;
    vector<PII> v(n);
    for(int i=0;i<n;i++){
        cin>>v[i].first;
        v[i].second=i;
    }
    sort(v.begin(),v.end());
    int l=0,r=n-1;
    while(l<r){
        if(v[l].first+v[r].first==x){
            cout << v[l].second+1 << " "<<v[r].second+1<<"\n";
            return;
        }
        else if(v[l].first+v[r].first>x)r--;
        else l++;
    }
    cout << "IMPOSSIBLE\n";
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