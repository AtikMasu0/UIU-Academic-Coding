#include<bits\stdc++.h>

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int fact(int n)
{
    if(n==1 || n==0)
    {
        return 1;
    }
    else
    {
        return n*fact(n-1);
    }
}

int fibo(int n)
{
    if(n==1)
    {
        return 1;
    }
    else if(n==0)
    {
        return 0;
    }
    else
    {
        return fibo(n-1)+fibo(n-2);
    }
}

int getMin(vector<int>&arr,int n)
{
    if(n==1)
    {
        return arr[0];
    }
    else
    {
        return min(arr[n-1],getMin(arr,n-1));
    }
}

int getMax(vector<int>&arr,int n)
{
    if(n==1)
    {
        return arr[0];
    }
    else
    {
        return max(arr[n-1],getMax(arr,n-1));
    }
}

int binarySearch(vector<int>&arr,int l,int h,int x)
{
    if(l>h)
    {
        return 0;
    }

   // int mid=(l+h)/2;//can cause overflow due to fixed int size
   //which is why use this instead as it calculates mid without causing overflow
   //overflow when a value exceeds the max range of data types.
   int mid=l+(h-l)/2;


    if(arr[mid]==x)
    {
        return 1;
    }
    else if(arr[mid]<x)
    {
        return binarySearch(arr,mid+1,h,x);
    }
    else if(arr[mid]>x)
    {
        return binarySearch(arr,l,mid,x);
    }

}

int gcd(int a ,int b)
{
    if(a==0)
    {
        return b;
    }

    if(b==0)
    {
        return a;
    }

    if(a==b)
    {
        return a;
    }

    if(a>b)
    {
        return gcd(a-b,b);
    }

    return gcd(a,b-a);
}


int series(int n,int num1,int num2)
{
    if(n==1)
    {
        return num1*num2;
    }
    else
    {
        return num1*num2+series(n-1,num1+1,num2+2);
    }
}

int isPalindrome(string str,int l,int h )
{
    if(str[l]!=str[h])
    {
        return 0;
    }

    if(l>=h)
    {
        return 1;
    }

    return isPalindrome(str,l+1,h-1);
}


int main()
{
    //int a;
    //cin>>a;
    //cout<<"Factorial: "<<fact(a)<<endl;
    //cout<<"Fibo: "<<fibo(a)<<endl;

   /* vector<int> arr={6,7,5,8,2,3,4};

    cout<<"Min Val: "<<getMin(arr,arr.size())<<endl;

    cout<<"Max Val: "<<getMax(arr,arr.size())<<endl;
/////////////////////////////////////////////////////
    int x;

    cin>>x;

    sort(arr.begin(),arr.end());

    if(binarySearch(arr,0,arr.size()-1,x)==0)
    {
        cout<< "Not Found"<<endl;
    }
    else
    {
        cout<<"Found"<<endl;
    }*/
///////////////////////////////////////////
    /*int a = 36, b = 45;
    cout <<"GCD: " <<gcd(a, b)<<endl;

    cout<<"LCM: "<<(a*b)/gcd(a,b)<<endl;*/

//////////////////////////////////////////

    //cout<<"Sum of series: "<<series(4,1,3)<<endl;


///////////////////////////////////////

    string str="evil live";


    if(!isPalindrome(str,0,str.size()-1))
    {
        cout<<"Not palindrome"<<endl;
    }
    else
    {
        cout<<"Palindrome"<<endl;
    }



    return 0;
}
