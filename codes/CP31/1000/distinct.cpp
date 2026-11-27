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
        cin >>str;
        vector<int> prefix(n+1,0);
        vector<int>suffix(n+1,0);
        vector<int> freq1(26,0);
        vector<int> freq2(26,0);
        for(int i=0;i<n;i++){
            if(freq1[str[i]-'a'])prefix[i+1]=prefix[i];
            else{
                prefix[i+1]=prefix[i]+1;
                freq1[str[i]-'a']++;
            }
            if(freq2[str[n-1-i]-'a'])suffix[n-i-1]=suffix[n-i];
            else{
                suffix[n-i-1]=suffix[n-i]+1;
                freq2[str[n-i-1]-'a']++;
            }
        }
        int maxx=0;
        for(int i=0;i<n+1;i++){
            maxx=max(prefix[i]+suffix[i],maxx);
        }
        cout << maxx << "\n";
    }
    return 0;
}
