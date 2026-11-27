#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        unordered_map<int,int> hash;
        int num;
        for(int i=0;i<n;i++){
            cin >>num;
            hash[num]++;
        }
        pair<int,int> maxx{0,0};
        for(auto p:hash){
            if(p.second>maxx.second)maxx=p;
        }
        int freq = maxx.second;
        int count=0;
        while(freq<n){
            count+=1+min(n-freq,freq);
            freq=min(n,2*freq);
        }
        cout << count << "\n";


    }
    return 0;
}
