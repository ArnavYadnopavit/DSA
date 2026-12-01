#include <bits/stdc++.h>
using namespace std;
void solve(){
    vector<long long> v(3);
    for(int i=0;i<3;i++)cin >> v[i];
    long long d1=(v[1]<<1)-v[2],d2=v[2]+v[0],d3=(v[1]<<1)-v[0];
    if(v[1]-v[0]==v[2]-v[1]) cout << "YES\n";
    else if(d2%2==0 && (d2/2)%v[1]==0) cout << "YES\n";
    else if((d1>0 && d1%v[0]==0) || (d3>0 && d3%v[2]==0)) cout << "YES\n";
    else cout << "NO\n";
    return;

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
