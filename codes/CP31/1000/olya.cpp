#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> arr1(n,INT_MAX);
        vector<int> arr2(n,INT_MAX);
        long long sum=0;
        for(int i=0;i<n;i++){
            int m;
            cin >> m;
            vector<int> v(m);
            for(int j=0;j<m;j++)cin >> v[j];
            for(auto num:v){
                if(num<=arr1[i]){
                    arr2[i]=arr1[i];
                    arr1[i]=num;
                }
                else if(num<arr2[i]) arr2[i]=num;
            }
            sum+=arr2[i];
        }
        int min2 = *min_element(arr2.begin(), arr2.end());
        int min1 = *min_element(arr1.begin(), arr1.end());
        
        sum=sum-min2+min1;
        cout << sum << endl;
        
        
    }
    return 0;
}
