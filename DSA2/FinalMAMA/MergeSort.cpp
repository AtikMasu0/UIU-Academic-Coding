#include<iostream>
#include<vector>

using namespace std;

void merger(vector<int> &arr, int low,int high,int mid){
    int n1 = mid-low + 1;
    int n2 = high - mid;

    vector<int> la(n1);
    vector<int> ra(n2);

    for(int i=0; i<n1; i++){
        la[i] = arr[low+i];
    }
    for(int i=0; i<n2; i++){
        ra[i] = arr[mid+1+i];
    }

    int i=0,j=0,k=low;

    while(i<n1 && j<n2){

        if(la[i]<=ra[j]){
            arr[k] = la[i];
            i++;
        }
        else {
            arr[k] = ra[j];
            j++;
        }
        k++;
    }

    while(i<n1){
        arr[k] = la[i];
        i++;
        k++;
    }
    while(j<n2){
        arr[k] = ra[j];
        j++;
        k++;
    }

}


void mergeSort(vector<int> &arr, int low,int high){
    int mid = low+(high-low)/2;
    if(low<high){
        mergeSort(arr,low,mid);
        mergeSort(arr,mid+1,high);
        merger(arr,low,high,mid);
    }

}



int main(){

    vector<int> arr={2,4,3,8,77,6,7,5};

    int n = arr.size();

    mergeSort(arr,0,n-1);

    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;

    return 0;
}
