#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long t = 1;
    cin >> t;
    while (t--) {
        long long n;
        cin >> n;
        vector<long long> arr1(n);
        vector<long long> arr2(n);
        //long long num;
        for(long long i=0;i<n;i++)cin >> arr1[i];
        for(long long i=0;i<n;i++)cin >> arr2[i];
        vector<long long> freq1(2*n+1);
        vector<long long> freq2(2*n+1);
        long long count1=1;
        long long count2=1;
        for(long long i=1;i<n;i++){
            if(arr1[i]==arr1[i-1])count1++;
            else count1=1;
            freq1[arr1[i-1]]=max(count1,freq1[arr1[i-1]]);
            if(arr2[i]==arr2[i-1])count2++;
            else count2=1;
            freq2[arr2[i-1]]=max(count2,freq2[arr2[i-1]]);
        }
        freq1[arr1[n-1]]=max(count1,freq1[arr1[n-1]]);
        freq2[arr2[n-1]]=max(count2,freq2[arr2[n-1]]);
    long long tot=0;
    for(long long i=0;i<2*n+1;i++){
        tot=max(tot,freq1[i]+freq2[i]);
    }
    cout << tot << "\n";
}
return 0;
}
