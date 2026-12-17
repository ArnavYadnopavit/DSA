#include <bits/stdc++.h>
using namespace std;
const long long MOD = 1e9+7;
using PII = pair<long long,int>;
void solve(){
    int n;
    cin >> n;
    vector<PII> a(n),b(n),c(n);
    for(int i=0;i<n;i++){
        cin>>a[i].first;
        a[i].second=i;
    }
    for(int i=0;i<n;i++){
        cin>>b[i].first;
        b[i].second=i;
    }
    for(int i=0;i<n;i++){
        cin>>c[i].first;
        c[i].second=i;
    }
    sort(a.begin(),a.end(),greater<PII>());
    sort(b.begin(),b.end(),greater<PII>());
    sort(c.begin(),c.end(),greater<PII>());
    vector<int> pos={0,1,2}; 
    long long sum=0;
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            for(int k=0;k<3;k++){
                if(a[i].second!=b[j].second && b[j].second!=c[k].second && c[k].second!=a[i].second)
                sum=max(sum,a[i].first+b[j].first+c[k].first);
            }
        }
    }

    cout << sum <<"\n";
    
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