#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

int partitions(vector<int> &arr,int l,int h)
{
    int pivot=arr[h];

    int store=l-1;

    for(int i=l;i<h;i++)
    {
        if(arr[i]<pivot)
        {
            store++;
            swap(arr[i],arr[store]);

        }
    }
    swap(arr[store+1],arr[h]);

    return store+1;
}


void quickSort(vector<int> &arr,int l,int h)
{
    if(l<h)
    {
        int pivot=partitions(arr,l,h);
        quickSort(arr,l,pivot-1);
        quickSort(arr,pivot+1,h);
    }
}



int main()
{
    vector<int> arr= {2,4,3,8,77,6,7,5};

    int n=arr.size();

    quickSort(arr,0,n-1);

    for(int i=0; i<n; i++)
    {
        cout<<arr[i]<<" ";
    }
    cout<<endl;

    return 0;
}

