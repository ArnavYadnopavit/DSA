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
        string str;
        cin >> str;
        if(n%2) cout << "NO";

        int zeros=0;
        vector<int> zpos;
        int ones=0;
        vector<int> opos;
        for(int i=0;i<n;i++){
            if(str[i]=='0'){
                zeros++;
                zpos.push_back(i);
            }
            else {
                ones++;
                opos.push_back(i);
            }
        }
        int r;
        while(zeros>1){
            for(int l=0;l<n;l++){
                if(str[l]=='0'){
                    r=l+2;
                    if(r>=n)break;
                    while(str[r]=='1'){
                        r++;
                    }
                    str.erase(v.begin() + 2);

                }
                

            }
        }
        


    }
    return 0;
}
