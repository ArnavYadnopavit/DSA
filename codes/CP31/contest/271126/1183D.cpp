#include <bits/stdc++.h>
using namespace std;


void solve(){
    int n;
    cin >> n;
    vector<long long> v(n+1,0);
    for(int i=0;i<n;i++)cin>>v[i];
    long long num;
    for(int i=0;i<n;i++){
        cin >>num;
        v[i]-=num;
    }
    long long sum=0;
    for(int i=n-1;i>=0;i--){
        sum=max(-sum,v[i]+sum);
    }
    
    if(sum==0)cout <<"Draw\n";
    else if(sum>0) cout <<"Sunny\n";
    else  cout <<"Aubrey\n";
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
