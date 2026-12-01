#include <bits/stdc++.h>
using namespace std;
void solve(){
    long long x,n;
    cin >> x >> n;
    long long res=x;
    for(long long i=n-n%4+1;i<=n;i++){
        if(res%2==0)res-=i;
        else res+=i;
    }
    cout << res << "\n";

    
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
