#include<bits/stdc++.h>

using namespace std;
const int N = 1e5+10;
int dpTable [N];

int fibo(int n){
    if(n==0) return 0;
    if(n==1) return 1;

    if(dpTable[n] != -1) return n;

    return dpTable[n] = fibo(n-1)+fibo(n-2);

}
int main(){
    memset(dpTable,-1,sizeof(dpTable));
    int n;
    cin>>n;
    cout<<"Nth fibo is: "<<fibo(n)<<endl;

    return 0;
}
