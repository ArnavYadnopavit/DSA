#include <bits/stdc++.h>
using namespace std;
const long long MOD = 1e9+7;

unordered_map<long long,vector<long long>> vertical;
unordered_map<long long,vector<long long>> horizontal;
void push_v(long long v, long long h){
    bool found = std::binary_search(vertical[h].begin(), vertical[h].end(), v);
    if(!found){
        auto pos = std::upper_bound(vertical[h].begin(), vertical[h].end(), v);
        vertical[h].insert(pos, v);
    }
    return;
}
void push_h(long long v, long long h){
    bool found = std::binary_search(horizontal[v].begin(), horizontal[v].end(), h);
    if(!found){
        auto pos = std::upper_bound(horizontal[v].begin(), horizontal[v].end(), h);
        horizontal[v].insert(pos, h);
    }
    return;
}
long long find_v(long long h, long long hiv,long long lov){
    auto hi = lower_bound(vertical[h].begin(), vertical[h].end(), hiv);
    auto lo = lower_bound(vertical[h].begin(), vertical[h].end(), lov);
    long long found= hi-lo;
    return found;
}
long long find_h(long long v, long long hih,long long loh){
    auto hi = lower_bound(horizontal[v].begin(), horizontal[v].end(), hih);
    auto lo = lower_bound(horizontal[v].begin(), horizontal[v].end(), loh);
    long long found= hi-lo;
    return found;
}
void solve(){
    int n;
    
    string s;
    cin >> n>>s;
    pair<int,int> coords={0,0};
    pair<int,int> prev=coords;
    vertical[0]={0};
    horizontal[0]={0};
    long long ans=0;
    for(long long i=0;i<n;i++){
        if(s[i]=='L'){
            coords.first=prev.first-(long long)(1<<i);
            ans+=find_h(prev.second,prev.first,coords.first);
            push_h(prev.second,coords.first);
        }
        else if(s[i]=='R'){
            coords.first=prev.first+(long long)(1<<i);
            ans+=find_h(prev.second,coords.first,prev.first);
            push_h(prev.second,coords.first);
        }
        else if(s[i]=='D'){
            coords.second=prev.second-(long long)(1<<i);
            ans+=find_v(prev.first,prev.second,coords.second);
            push_h(prev.first,coords.second);
        }
        else if(s[i]=='U'){
            coords.second=prev.second+(long long)(1<<i);
            ans+=find_v(prev.first,coords.second,prev.second);
            push_h(prev.first,coords.second);
        }
        prev=coords;
        //cout << ans ;
    }
    cout << ans << endl;
    vertical.clear();
    horizontal.clear();


    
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
