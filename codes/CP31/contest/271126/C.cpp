#include <bits/stdc++.h>
using namespace std;
void solve(){
    int n;
    string s;
    cin >> n >> s;
    if (n % 2 == 1) {
        cout << "NO\n";
        return;
    }
    bool start_one=true;//1010
    bool start_zero=true;//0101
    for(int i=0;i<n;i++){
        char first = (i%2==0?'0':'1');
        char second = (i%2==0?'1':'0');
        if(s[i]!=first)start_one=false;
        if(s[i]!=second)start_zero=false;
    }
    cout << (start_one || start_zero?"NO\n":"YES\n");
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
