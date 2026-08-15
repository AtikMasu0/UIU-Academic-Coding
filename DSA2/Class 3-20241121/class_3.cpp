#include<iostream>
#include<vector>

using namespace std;

//Counting Even
int countEven( vector<int> &arr,int l, int h)
{
    int m=l+(h-l)/2;

    if(l==h && arr[l]%2==0)
    {
        return 1;
    }

    if(l<h)
    {
        int c1=countEven(arr,l,m);
        int c2=countEven(arr,m+1,h);

        return c1+c2;
    }

    return 0;
}

// Binary search

int binarySearch(vector<int> &arr, int l, int h, int key)
{
    if (l > h)
    {
        return -1;
    }

    int m = l + (h - l) / 2;

    if (arr[m] == key)
    {
        return m;
    }

    if (key < arr[m])
    {
        return binarySearch(arr, l, m - 1, key);
    }
    else
    {
        return binarySearch(arr, m + 1, h, key);
    }
}

//Sum of array

int sumOfArray(vector<int> &arr, int l, int h)
{
    int m=l+(h-l)/2;

    if(l==h)
    {
        return arr[m];
    }
    else
    {
        int c1=sumOfArray(arr,l,m);
        int c2=sumOfArray(arr,m+1,h);

        return c1+c2;
    }
}



int main()
{
    vector<int> arr= {1,2,3,4,5,6,7,8,9};
    int n=arr.size();

    cout<<"Count Of Even Numbers: "<<countEven(arr,0,n-1)<<endl;

    ////////////////////////////////

   /* int key=100;


    if(binarySearch(arr,0,n-1,key)!=-1)
    {
        cout<<"Found"<<endl;
    }
    else
    {
        cout<<"Not Found"<<endl;
    }*/
    ///////////

    cout<<"Sum of data: "<<sumOfArray(arr,0,n-1);

    return 0;

}
