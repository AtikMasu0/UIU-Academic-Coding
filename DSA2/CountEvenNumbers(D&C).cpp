#include<iostream>
#include<vector>

using namespace std;

int CountEven(vector<int> &arr,int low, int high){
    int mid = low+(high-low)/2;

    if(low == high && arr[mid] % 2 == 0){
        return 1;
    }
    if(low<high){
        int c1 = CountEven(arr,low,mid);
        int c2 = CountEven(arr,mid+1,high);
        return c1+c2;
    }
    return 0;
}


int main(){
    vector<int> arr = {1,2,3,4,5,6,7};
    int n = arr.size();

    cout<<"Count of Even numbers: "<<CountEven(arr,0,n-1);

    return 0;
}


