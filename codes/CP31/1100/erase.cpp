#include <bits/stdc++.h>
using namespace std;
long long ways(string str,int n){
    vector<int> hash(26,0);
    long long count=0;
    for(int i=0;i<n;i++){
        if(hash[str[i]-'a']==0){
            count +=n-i;
            hash[str[i]-'a']=1;
        }
    }
    return count;    
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        string str;
        cin >>str;
        long long res=ways(str,n);
        cout << res << "\n";
    }
    return 0;
}
