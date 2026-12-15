#include <bits/stdc++.h>
using namespace std;
const long long MOD = 1e9+7;
void solve(){
    int n;
    cin >> n;
    string s;
    cin >> s;
    int rep=0;
    int ans=0;
    for(int i=1;i<=n;i++){
        if(rep==0 && s[i]==s[i-1]){
            rep=1;
            ans++;
        }
        else if(rep==1){
            if(s[i]==s[i-1])rep=1;
            else rep=0;
        }
    }
    cout << ans << endl;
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