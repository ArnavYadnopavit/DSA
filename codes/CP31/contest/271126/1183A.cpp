#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;
    while (t--) {
        int l, a, b;
        cin >> l >> a >> b;
        unordered_set<int> a1;
        unordered_set<int> b1;
        int j=0;
        while(!a1.count(j)){
            a1.insert(j);
            j=(j+a)%l;
        }
        while(!b1.count(j)){
            b1.insert(j);
            j=(j+b)%l;
        }
        int count=0;
        for(auto e:a1){
            if(b1.count(e))count++;
        }
        cout << count << "\n";

    }
    return 0;
}
