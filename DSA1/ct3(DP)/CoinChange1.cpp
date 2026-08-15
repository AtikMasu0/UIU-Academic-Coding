#include<bits/stdc++.h>

using namespace std;
const int N=1e5+10;
int dp[N];

int func(int amount, int a[],int n){
    if(amount==0)return 0;
    if(dp[amount]!=-1)return dp[amount];
    int ans=N;
    for(int i=0;i<n;i++){
        if(amount-a[i]>=0){
            ans=min(ans,func(amount-a[i],a,n)+1);
        }
    }
    return dp[amount]=ans;
}


int main(){
    memset(dp,-1,sizeof(dp));
    int n,amount; cin>>n;
    int a[n];
    for(int i=0;i<n;i++)cin>>a[i];
    cin>>amount;
    cout<<func(amount,a,n);
}
