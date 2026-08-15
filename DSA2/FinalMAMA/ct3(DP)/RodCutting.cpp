#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
int dp[N];

int func(int length, int a[]){
    if(length==0)return 0;
    if(dp[length]!=-1)return dp[length];
    int ans=0;
    for(int i=1;i<=length;i++){
        if(length-i>=0){
            ans=max(ans,func(length-i,a)+a[i-1]);
        }
    }
    return dp[length]=ans;
}


int main(){
    memset(dp,-1,sizeof(dp));
    int n; cin>>n;
    int a[n];
    for(int i=0;i<n;i++)cin>>a[i];
    cout<<func(n,a);

    return 0;
}





