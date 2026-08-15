#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

int Partition(vector<int> &arr, int low, int high){
    int pivot = arr[high];
    int store = low-1;

    for(int i=low; i<high; i++){
        if(arr[i] < pivot){
            store++;
            swap(arr[i],arr[store]);
        }
    }
    swap(arr[store+1],arr[high]);
    return store+1;
}

void quickSort(vector<int> &arr,int low, int high){
    if(low<high){
        int pivot = Partition(arr,low,high);
        quickSort(arr,low,pivot-1);
        quickSort(arr,pivot+1,high);
    }
}

int main(){
    vector<int> arr={2,4,3,8,77,6,7,5};
    int n = arr.size();

    quickSort(arr,0,n-1);

    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;

    return 0;
}
