#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
int dp[1000][1000];

bool func(int length, int a[],int sum){

    if(sum==0)return true;
    if(length<0)return false;
    if(dp[length][sum]!=-1)return dp[length][sum];
    int isPossible=func(length-1,a,sum);
    if(sum-a[length]>=0){
        isPossible |=func(length-1,a,sum-a[length]);
    }
    return dp[length][sum]=isPossible;
}


int main(){
    memset(dp,-1,sizeof(dp));
    int n,s; cin>>n;
    int a[n];
    for(int i=0;i<n;i++)cin>>a[i];
    cin>>s;
    if(func(n-1,a,s))cout<<"Yes\n";
    else cout<<"No\n";

    return 0;
}





