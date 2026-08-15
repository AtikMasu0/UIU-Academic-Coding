#include<iostream>
#include<vector>




/// then ct3 file er gulao kora lagbe and so on
//dp er ass ta kora lagbe

#include <bits/stdc++.h>
using namespace std;
const int N = 1e5+10;

int dp[N];

int  lis(int i,int a[]){
    if (dp[i]!=-1) return dp[i];
    int ans =1;
    for(int j=0; j<i; ++j){
        if(a[i] > a[j]){
            ans = max(ans,lis(j,a)+1);
        }
    }
    return dp[i]=ans;
}
int main(){
    memset(dp,-1,sizeof(dp));
    int n; cin>>n; int a[n];
    for(int i=0;i<n;i++)cin>>a[i];
    int ans=0;
    for(int i=0;i<n;i++)ans=max(ans,lis(i,a));
    cout<<ans;
    return 0;
}
