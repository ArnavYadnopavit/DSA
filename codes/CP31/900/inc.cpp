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
        vector<long long> v(n);
        for(int i=0;i<n;i++)cin>>v[i];
        int count=0;
        int flag=0;
        for(int i=n-2;i>=0;i--){
            if(v[i+1]==0){
                flag=1;
                break;
            }
            while(v[i]>=v[i+1]){
                v[i]=v[i]>>1;
                count++;
                //break;
            }
            
        }
        if(flag==1) cout << "-1\n";
        else cout << count << "\n";
    }
    return 0;
}
