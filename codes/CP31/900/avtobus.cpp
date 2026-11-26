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
        if(n%2!=0 || n<4) cout << -1 << endl;
        else if(n==4) cout << "1 1\n";
        else if(n%6==0) cout << n/6 << " " << n/4 << endl;
        else if(n%6==2 || n%6==4) cout << n/6+1 << " " << n/4 << endl;
        
        // else if(n%4==2){
        //     if(n%6==0) cout << n/4 << " " << n/6 << endl; 
        //     if(n%6==2)
        // }
    }
    return 0;
}
