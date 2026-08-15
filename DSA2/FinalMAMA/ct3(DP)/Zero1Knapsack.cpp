#include<bits/stdc++.h>

using namespace std;
const int N = 1e5+10;

int dpTable[100][100];
int wt[1000],val[1000];

int knapsack(int ind, int wt_left){
    if(wt_left==0) return 0;
    if(ind < 0) return 0;
    if(dpTable[ind][wt_left] != -1) return dpTable[ind][wt_left];
    int ans = knapsack(ind-1,wt_left);

    if(wt_left-wt[ind] >= 0)
    ans = max(ans,knapsack(ind-1,wt_left-wt[ind]) + val[ind]);
    return dpTable[ind][wt_left] = ans;
}


int main(){
    memset(dpTable,-1,sizeof(dpTable));
    int n,w;
    cin>>n>>w;
    for(int i=0; i<n; i++){
        cin>>wt[i]>>val[i];
    }
    cout<<knapsack(n-1,w);

    return 0;
}
