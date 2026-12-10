#include <bits/stdc++.h>
using namespace std;
const long long MOD = 1e9+7;
void solve(){
    int t;
    cin>>t;
    vector<int> n(t);
    for(int i=0;i<t;i++)cin>>n[i];
    int maxx = *max_element(n.begin(),n.end());

    //State1: dp1[i] represents number of two divided boxes drawn at ith stage i.e | | |
    //State2: dp2[i] represents number of two undivided boxes drawn at ith stage   |   |
    //Transition1: dp1[i] = 4*dp1[i-1]+dp2[i-1]
    //Transition2: dp2[i] = dp1[i-1]+2*dp2[i-1]
    //Base case: dp1[1]=dp2[1]=1;
    vector<long long> dp1(maxx+1,1);
    vector<long long> dp2(maxx+1,1);
    for(int i=2;i<=maxx;i++){
        dp1[i]=(4*dp1[i-1]+dp2[i-1])%MOD;
        dp2[i]=(dp1[i-1]+2*dp2[i-1])%MOD;
    }
    for(int i=0;i<t;i++){
        cout << (dp1[n[i]]+dp2[n[i]])%MOD<<"\n";
    }
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    //int t = 1;
    solve();
    return 0;
}
