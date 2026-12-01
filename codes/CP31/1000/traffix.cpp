#include <bits/stdc++.h>
using namespace std;
void solve(){
    int n;
    char c;
    string s;
    cin >> n >> c >> s;
    if(c=='g') cout << "0\n";
    else{
        int first=-1;
        int maxx=0;
        
        for(int l=0;l<n;l++){
            if(s[l]=='g'){
                if(first==-1)first=l;
            }
            else if(s[l]==c) {
                int r;
                for(r=l+1;r<n;r++){
                    if(s[r]=='g'){
                        maxx=max(r-l,maxx);
                        l=r-1;
                        break;
                    }
                }
                if(r==n){
                    maxx=max(maxx,n-l+first);
                    l=n-1;
                }
            }
            
            //cout << maxx << l<<"\n";
        }
        cout << maxx << "\n";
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
