#include <bits/stdc++.h>
using namespace std;
const long long MOD = 1e9+7;
void solve(){
    int a,b;
    cin >> a >> b;
    vector<int> v={a,b};
    int c=max(a,b);
    if(a==b)cout<<"-1\n";
    else{
        for(int i=2;i*i<=c;i++){
            bool divA=(a%i==0);
            bool divB=(b%i==0);
            if (!divA && !divB) continue;
            if(gcd(i,a)!=gcd(i,b)){
                cout << i <<"\n";
                return;
            }
            if (divA) v.push_back(a/i);
            if (divB) v.push_back(b/i);
        }
        sort(v.begin(), v.end());
        for(auto i:v){
            if(gcd(i,a)!=gcd(i,b)){
                cout << i <<"\n";
                return;
            }
        }
        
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