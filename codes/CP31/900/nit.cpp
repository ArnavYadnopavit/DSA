#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;
    while (t--) {
        long long n;
        cin >> n;
        vector<long long> v(n+1,0);
        long long grp=0;
        for(int i=0;i<n;i++) cin >> v[i+1];
        for(int i=0;i<n;i++){
            if(v[i]==0 && v[i+1]!=0)grp++;
        }
        if(grp==0) cout << "0\n"; 
        else if(grp==1) cout << "1\n"; 
        else cout << "2\n"; 
    }
    return 0;
}
