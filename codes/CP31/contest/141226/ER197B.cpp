#include <bits/stdc++.h>
using namespace std;
const long long MOD = 1e9+7;
void solve(){
    int n, k;
    cin >> n >> k;
    if (k > n + 1) {
        cout << "NO\n";
    } else {
        cout << "YES\n" << n + 1 << "\n1";
        for (int i = 0; i < n; i++) {
            cout << " " << (3LL << i);
        }
        cout << "\n";
    }

    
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