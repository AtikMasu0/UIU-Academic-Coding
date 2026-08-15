#include<iostream>
#include<vector>

using namespace std;

int binerySearch(vector<int> &arr,int low, int high, int key){
    if(low>high){
        return -1;
    }
    int mid = low + (high-low)/2;
    if(key<arr[mid]){
        binerySearch(arr,low,mid-1,key);
    }
    else if(key>arr[mid]){
        binerySearch(arr,mid+1,high,key);
    }else if(arr[mid]==key){
        return 1;
    }
}




int main (){

    vector <int> arr = {1,2,3,4,5,6,7,8,9,10,11};

    int key = 1;

    int n = arr.size();


    if(binerySearch(arr,0,n-1,key) == 1){
        cout<<"KEY FOUNDEDDDDDDDDD!"<<endl;
    }
    else{
        cout<<"Not founded"<<endl;
    }



    return 0;
}
