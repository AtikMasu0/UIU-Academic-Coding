#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
int dp[1000][1000];


int lcs(string &s1, int i, string &s2, int j){
    if(i<0 or j<0)return 0;
    if(dp[i][j]!=-1)return dp[i][j];
    int ans=lcs(s1,i-1,s2,j);
    ans=max(ans,lcs(s1,i,s2,j-1));
    ans=max(ans,lcs(s1,i-1,s2,j-1) + (s1[i]==s2[j]));
    return dp[i][j]=ans;
}



int main(){
    memset(dp,-1,sizeof(dp));
    string s1,s2; cin>>s1>>s2;
    cout<<lcs(s1,s1.length()-1,s2,s2.length()-1);

    return 0;
}
