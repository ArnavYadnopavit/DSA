#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;
    while (t--) {
        int n, k, p;
        cin >> n >> k >> p;
        vector<int> v;
        int num;
        long long joy=0;
        for(int i=0;i<n;i++){
            cin >> num;
            if(num>p) joy+=num;
            else v.push_back(num);
        }
        sort(v.begin(),v.end());
        
        int m = v.size();
        
        int i;
        for(i=0;i<m;i+=k){
            long long sum=0;
            int j;
            for(j=i;j<i+k;j++){
                if(j>=m)break;
                sum+=v[j];
            }
            if(sum<p && j-i==k)joy+=p;
            else joy+=sum;
        }
        cout << joy << "\n";

        
        
    }
    return 0;
}
