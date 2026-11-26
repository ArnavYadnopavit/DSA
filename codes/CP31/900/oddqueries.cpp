#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;
    while (t--) {
        int n,q;
        cin >> n >> q;
        vector<int> arr(n+1);
        arr[0]=0;
        for(int i=1;i<n+1;i++){
            cin>>arr[i];
            arr[i]+=arr[i-1];
        }
        for(int i=0;i<q;i++){
            int l,r,k;
            cin >> l >> r >> k;
            int sum=arr[n]-(arr[r]-arr[l-1])+k*(r-l+1);
            if(sum%2==0)cout << "NO\n";
            else cout << "YES\n";
        }
        
    }
    return 0;
}
