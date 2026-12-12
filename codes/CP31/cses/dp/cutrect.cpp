#include <bits/stdc++.h>
using namespace std;
const long long MOD = 1e9+7;
void solve(){
    //State: dp[i][j] is minimum cuts to make rectangle of size i and j into squares
    //Base case: dp[1][j]=j-1 dp[i][1]=i-1 dp[i][i]=0
    //Transition: dp[i][j]=min({dp[k][j]+dp[i-k][j],dp[i][k]+dp[i][j-k]}) for k=(i+1)/2 to i-1 and same for j
    int n,m;
    cin >> n >> m;
    if(n==m){
        cout << "0\n";
        return;
    }
    if(n==1){
        cout << m-1<< "\n";
        return;
    }
    else if(m==1){
        cout << n-1<< "\n";
        return;
    }
    vector<vector<int>> dp(n+1,vector<int>(m+1,1e9));
    for(int i=1;i<=n;i++)dp[i][1]=i-1;
    for(int i=1;i<=m;i++)dp[1][i]=i-1;
    for(int i=1;i<=min(n,m);i++)dp[i][i]=0;
    for(int i=2;i<=n;i++){
        for(int j=2;j<=m;j++){
            if(i!=j){
                for(int k=(i+1)/2;k<i;k++)dp[i][j]=min(dp[i][j],dp[i-k][j]+dp[k][j]+1);
                for(int k=(j+1)/2;k<j;k++)dp[i][j]=min(dp[i][j],dp[i][j-k]+dp[i][k]+1);
                
            }
            //cout << dp[i][j]<< " ";
        }
        //cout << "\n";
    }
    cout << dp[n][m]<<"\n"; 



    //GREEDY APPROACH DOESNT WORK FOR EXAMPLE 5by6
    // int i=n,j=m; 
    // int count=0;
    // while(i!=j){
    //     if(i>j)i=i-j;
    //     else j=j-i;
    //     count++;
    // }
    // cout << count<<"\n";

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
