#include<iostream>
#include<vector>

using namespace std;

void merger(vector<int> &arr,int l, int h,int m)
{
    int n1=m-l+1;
    int n2=h-m;

    vector<int> a(n1);
    vector<int> b(n2);

    for(int i=0; i<n1; i++)
    {
        a[i]=arr[l+i];
    }

    for(int i=0; i<n2; i++)
    {
        b[i]=arr[m+1+i];
    }

    int i=0,j=0,k=l;

    while(i<n1 && j<n2)
    {
        if(a[i]<=b[j])
        {
            arr[k]=a[i];
            i++;
        }
        else
        {
            arr[k]=b[j];
            j++;
        }
        k++;
    }

    while(i<n1)
    {
        arr[k]=a[i];
        i++;
        k++;
    }
    while(j<n2)
    {
        arr[k]=b[j];
        j++;
        k++;
    }
}

void mergeSort(vector<int> &arr,int l, int h)
{
    int m=l+(h-l)/2;

    if(l<h)
    {
        mergeSort(arr,l,m);
        mergeSort(arr,m+1,h);
        merger(arr,l,h,m);

    }

}

int main()
{
    vector<int> arr= {2,4,3,8,77,6,7,5};

    int n=arr.size();

    mergeSort(arr,0,n-1);

    for(int i=0; i<n; i++)
    {
        cout<<arr[i]<<" ";
    }
    cout<<endl;

    return 0;
}
