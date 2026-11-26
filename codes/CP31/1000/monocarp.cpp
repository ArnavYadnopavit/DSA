#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;
    while (t--) {
        int n,k;
        cin >> n >> k;
        int num;
        //vector<vector<int>> arr(k,vector<int>());
        priority_queue<pair<int,int>> pq; 
        for(int i = 1;i<=n;i++){
            cin>>num;
            //arr[(num+k-1)%k].push_back(i);
            pq.push({(num+k-1)%k,-i});
        }
        for(int i=0;i<n;i++){
            auto pair=pq.top();
            cout << -pair.second << " ";
            pq.pop();
        }
        cout << endl;
    }
    return 0;
}
