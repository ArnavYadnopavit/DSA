#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;
    while (t--) {
        unsigned int n;
        unsigned int i;
        cin >> n;
        if(n%2==0)cout << n/2 << " " << n/2 << "\n";
        else{
            
            unsigned int sqrtn = sqrt((double)n)+1;
            for(i=3;i<=sqrtn;i=i+2){
                if(n%i==0)break;
            }
            if(n%i==0) cout << n/i << " " << n-n/i << "\n";
            else cout << 1 << " " << n-1 << "\n";
            
        }
    }
    return 0;
}
