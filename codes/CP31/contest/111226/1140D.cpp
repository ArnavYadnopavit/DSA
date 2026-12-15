#include <bits/stdc++.h>
using namespace std;
const long long MOD = 1e9+7;
using PII = pair<int,int>;
unordered_map<char,PII> dir={{'L',{-1,0}},{'R',{1,0}},{'D',{0,-1}},{'U',{0,1}},{'0',{0,0}}};
int switch_dir(char a,char b){
    return (dir[a].first*dir[b].first+dir[a].second*dir[b].second);
}

void solve(){
    int n;
    //if LRLR string cur+=1 every time add cur to ans at every step
    //if DU then set cur to 1
    //if LLLL then ans not updated but cur ++
    //
    string s;
    cin >> n>>s;
    long long ans=0;
    long long cur=0;
    //int ishori=0;
    s='0'+s;
    int ddir;
    for(int i=1;i<=n;i++){
        ddir=switch_dir(s[i],s[i-1]);
        if(ddir==0){
            cur=1;
        }
        else if(ddir==1){
            cur+=1;
        }
        else{
            ans+=cur;
            cur+=1;
        }
    }
    cout << ans<<"\n";

    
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
