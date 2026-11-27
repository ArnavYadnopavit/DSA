#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;
    while (t--) {
        string word,target;
        cin >> word >> target;
        int n = word.size();
        int m = target.size();
        vector<int> freq(26,0);
        for(int i=0;i<m;i++) freq[target[i]-'A']++;
        for(int i=n-1;i>=0;i--){
            if(freq[word[i]-'A']>0)freq[word[i]-'A']--;
            else word[i]='.';
        }
        int j=0;
        for(auto w:word){
            if(w=='.') continue;
            else if(w==target[j])j++;
            else break;
        }
        if(j==m)cout << "YES\n";
        else cout << "NO\n";
       
        
    }
    return 0;
}
