#include <bits/stdc++.h>
using namespace std;
void solve(){
    int n;
    cin >> n;
    vector<pair<long long,long long>> v(n);
    for(int i=0;i<n;i++){
        long long num;
        cin >> num;
        v[i]={num,i};
    }
    sort(v.begin(),v.end());
    vector<long long> res(n,0);
    vector<long long> prefix(n+1,0);

    for(int i=1;i<n+1;i++)prefix[i]=prefix[i-1]+v[i-1].first;
    int r=1;
    for(int l=0;l<n;l++){
        r=l;
        while(r+1<n && prefix[r+1]>=v[r+1].first)r++;
        
        
        for(int k=l;k<=r;k++)res[v[k].second]=r;
        l=r;
        
        
        
    }
    for(int i=0;i<n;i++)cout << res[i] << " ";
    cout << "\n";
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
