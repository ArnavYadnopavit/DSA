#include <bits/stdc++.h>
using namespace std;
const long long MOD = 1e9+7;
void solve(){
    int n;
    cin >> n;
    vector<pair<int,int>> v(n);
    int num;
    for(int i=0;i<n;i++){
        cin >> num;
        v[i]={num,i};
    }
    sort(v.begin(), v.end(), greater<pair<int, int>>());
    long long ans = 0;
    int idx = 0;

    for (int i = 0; i < n; i++) { 
        
        ans += abs(v[i].second - idx);
        idx = v[i].second;
    }
    cout << ans<<"\n";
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
