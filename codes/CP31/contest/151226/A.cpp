#include <bits/stdc++.h>
using namespace std;
const long long MOD = 1e9+7;
void solve(){
    int n,x,num;
    cin >> n>>x;
    vector<int> v1(n+1,0);
    vector<int> v2(n+1,0);
    v1[0]=x;
    for(int i=1;i<=n;i++){
        cin >> num;
        v1[i]=max(v1[i-1],num);
        v2[i]=max(v2[i-1],num);
    }
    
    vector<long long> prefix1(n+1,0);
    vector<long long> prefix2(n+1,0);
    prefix1[0] = x;
    for (int i=1;i<=n;i++) {
        prefix1[i] = prefix1[i - 1] + v1[i];
        prefix2[i] = prefix2[i - 1] + v2[i];
    }

    for (int i=1;i<=n;i++) {
        cout << max(prefix1[i], prefix2[i] + max(x, v2[i])) << " ";
    }
    cout << '\n';
    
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