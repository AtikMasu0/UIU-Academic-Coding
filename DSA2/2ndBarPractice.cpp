#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

int coen(vector<int> &arr, int l, int h){
    int m = l+(h-l)/2;

    if(l==h && arr[m]%2==0){
        return 1;
    }
    if(l<h){
        int c1 = coen(arr,l,m);
        int c2 = coen(arr,m+1,h);

        return c1+c2;
    }
    return 0;
}

int main(){
    vector<int> arr = {1,2,3,4,5,6};

    int n = arr.size();

    cout<<"Count of even numbers: "<<coen(arr,0,n-1);

    return 0;
}
