#include <bits/stdc++.h>
using namespace std;
const long long MOD = 1e9+7;
using PII=pair<int,int>;

void solve(){
    int n;
    cin >> n;
    vector<PII> v(n);
    for (int i = 0; i < n; i++) {
        cin >> v[i].first;
        v[i].second = i;
    }
    sort(v.begin(), v.end());

    vector<PII> pairs;
    for (int i = 1; i < n; i++) {
        if (v[i].first == v[i - 1].first) {
            pairs.push_back({v[i].second, v[i - 1].second});
        }
        if (i >= 2 && v[i].first == v[i - 2].first) {
            pairs.push_back({v[i].second, v[i - 2].second});
        }
    }

    sort(pairs.begin(), pairs.end());

    int ans = 0;
    int max_l = -1;
    for (auto [r, l] : pairs) {
        if (max_l <= l) {
            ans++;
        }
        max_l = max(max_l, l);
    }

    cout << ans << '\n';

    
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