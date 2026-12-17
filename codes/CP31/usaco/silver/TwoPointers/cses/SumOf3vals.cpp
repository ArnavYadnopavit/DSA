#include <bits/stdc++.h>
using namespace std;
const long long MOD = 1e9+7;
using PII = pair<long long,int>;
void solve(){
    long long n,x;
    cin >> n>> x;
    vector<PII> v(n);
    for(int i=0;i<n;i++){
        cin>>v[i].first;
        v[i].second=i+1;
    }
    sort(v.begin(),v.end());
    for(int i=0;i<n;i++){
        int target=x-v[i].first;
        int l=0,r=n-1;
        while(l!=r){
            long long sum=v[l].first+v[r].first;
            if(l!=i && r!=i && sum==target){
                cout << v[l].second<<" "<<v[i].second<<" "<<v[r].second<<endl;
                return;
            }
            else if(sum>target)r--;
            else l++;
        }
    }
    cout << "IMPOSSIBLE\n";
    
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