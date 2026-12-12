#include <bits/stdc++.h>
using namespace std;
const long long MOD = 1e9+7;
void solve(){
    int n;
    long long x;
    cin >> n>>x;
    vector<long long> v(n);

    for(int i =0;i<n;i++)cin>>v[i];
    string ans = "-";
    for (int i = 1; i < n; i++) {
        long long best = LLONG_MAX;
        char op = 0;

        if (v[i] >= v[i - 1] && v[i] < best) {
            best = v[i];
            op = '-';
        }
        if (v[i] + x >= v[i - 1] && v[i] + x < best) {
            best = v[i] + x;
            op = '+';
        }
        if (v[i] * x >= v[i - 1] && v[i] * x < best) {
            best = v[i] * x;
            op = '*';
        }

        if (!op) {
            cout << "-1\n";
            return;
        }
        v[i] = best;
        ans.push_back(op);
    }
    cout << ans << "\n";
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
