#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;
    while (t--) {
        int n,k,q;
        cin >> n >> k >> q;
        long long count=0;
        long long sub=0;
        int num;
        for(int i=0;i<n;i++){
            cin >> num;
            if(num>q){
                if(sub-k+1>0) count+=((sub-k+1)*((sub-k)+2))/2;
                sub=0;
            }
            else sub++;
        }
        if(sub-k+1>0)count+=((sub-k+1)*((sub-k)+2))/2;
        cout << count << endl;
    }
    return 0;
}
