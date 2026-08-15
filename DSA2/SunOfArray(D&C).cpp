#include<iostream>
#include<vector>

using namespace std;

int sumOfArray(vector<int> &arr, int low, int high){

    int mid = low+(high-low)/2;

    if(low == high){
        return arr[mid];
    }
    else{
        int s1 = sumOfArray(arr,low,mid);
        int s2 = sumOfArray(arr,mid+1,high);
        return s1+s2;
    }

}


int main(){

    vector<int> arr = {1,2,3,4,5,6,7,8,9};
    int n = arr.size();
    cout<<"SUM: "<<sumOfArray(arr,0,n-1);

    return 0;
}
