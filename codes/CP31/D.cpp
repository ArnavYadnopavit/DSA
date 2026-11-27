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
        vector<int> v(n);
        for(int i=0;i<n;i++)cin>>v[i];
        int num;
        for(int i=0;i<n;i++){
            cin >>num;
            v[i]-=num;
        }
        vector<int> dp1(n+1,0);
        vector<int> dp2(n+1,0);
        for(int i=n-1;i>=0;i--){
            dp1[i]=max(-v[i]+dp1[i+1],dp2[i+1]);
            dp2[i]=min(v[i]+dp2[i+1],dp1[i+1]);
        }

        // int d=0;
        // int flag=1;
        // vector<long long> suff(n+1,0);
        // for(int i=n-1;i>=0;i--)suff[i]=suff[i+1]+v[i];
        // //int r;
        // for(int l=0;l<n;l++){
        //     if((v[l]>0)||(suff[l]>=0))d+=flag*v[l];
        //     else flag=flag*-1;
        // }
        if(dp1[0]>0)cout <<"Sunny\n";
        else if(dp1[0]==0) cout <<"Draw\n";
        else if(dp1[0]<0) cout <<"Aubrey\n";
    }
    return 0;
}
