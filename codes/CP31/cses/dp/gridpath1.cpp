#include <bits/stdc++.h>
using namespace std;
const int MOD = 1e9+7;
void solve(){
    //dp[0][0]=1
    //dp[i][j]=if(.)&dp[i][j-1]+if(.)&dp[i-1][j] so only 2 rows needed
    //currentrow and nextrow, nextrow[i]=if(.)nextrow[i-1]+if(.)currentrow[i]
    int n;
    cin >> n;
    vector<string> grid(1e3);
    for(int i=0;i<n;i++)cin>>grid[i];
    if(grid[0][0]=='*'){
        cout<<"0\n";
        return;
    }

    vector<int> currentrow(n,0);
    
    currentrow[0]=1;
    int paths;
    for(int i=0;i<n;i++){
        vector<int> nextrow(n,0);
        if(grid[i][0]=='.')nextrow[0]=currentrow[0];
        for(int j=1;j<n;j++){
            paths=nextrow[j-1]+currentrow[j];
            if(paths>=MOD)paths-=MOD;//%operation
            if(grid[i][j]=='.')nextrow[j]=paths;
        }
        currentrow=nextrow;
    }
    cout<<currentrow[n-1]<<"\n";

}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    //cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
