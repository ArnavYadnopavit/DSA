#include <bits/stdc++.h>
using namespace std;
const long long MOD = 1e9+7;
void solve(){
    int n;
    cin >>n;
    if(n==1||n%4==0) cout << "1\n";
    else if(n%4==3) cout << "0\n";
    else cout << "2\n";
    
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