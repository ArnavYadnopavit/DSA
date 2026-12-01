#include <bits/stdc++.h>
using namespace std;
void solve(){
    long long n,d;
    cin >> n >> d;
    vector<long long> v(n);
    for(int i=0;i<n;i++) cin>>v[i];
    sort(v.begin(),v.end(),greater<long long>());
    long long left=n;
    int count=0;
    for(int l=0;l<n;l++){
        if((d+v[l])/v[l]>left)break;
        else{
            left-=(d+v[l])/v[l];
            count++;
        }
    }
    cout << count << "\n";
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    //cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
