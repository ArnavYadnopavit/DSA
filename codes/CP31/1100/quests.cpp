#include <bits/stdc++.h>
using namespace std;
void solve(){
    int n,k,num;
    cin >> n>>k;
    int v_size=min(n,k);
    vector<int> a(n+1);
    vector<int> b(n+1,0);
    vector<int> v(v_size+1,0);

    for(int i=0;i<n;i++){
        cin >> a[i];
    }
    for(int i=1;i<n+1;i++){
        cin >> num;
        b[i]=max(num,b[i-1]);
    }
    for(int i=1;i<v_size+1;i++)v[i]=v[i-1]+a[i-1];
    int maxx=v[1];
    for(int i=1;i<v_size+1;i++){
        maxx=max(v[i]+(k-i)*b[i],maxx);
    }
    cout << maxx << "\n";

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
