#include <bits/stdc++.h>
using namespace std;
const long long MOD = 1e9+7;
using PII = pair<int,int>;
void solve(){
    int n,x;
    cin >> n>>x;
    vector<int> v(n);
    for(int i=0;i<n;i++)cin >> v[i];
    int sum=0;
    int ans=0;
    int l=0;
    int r;
    for(r=0;r<n;r++){
        sum+=v[r];
        if(sum<=x){
            ans=max(ans,r-l+1);
            //cout << r<<l<<" ";
        }
        else{
            while(sum>x)sum-=v[l++];
        }
    }
    //if(sum<=x)ans=max(ans,r-l+1);
    cout <<ans <<'\n'; 
    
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