#include<iostream>

#include<algorithm>

using namespace std;
///Fibonacci
//int fibo(int n){
//    if(n==1){
//        return 1;
//    }
//    else if(n == 0){
//        return 0;
//    }
//    else{
//        return fibo(n-1)+fibo(n-2);
//    }
//}

///ei func use kore min(a,b) use kore min value ber koro.
int getMin(vector<int>&a,int n){
   if(n == 1){
    return a[0];
   }
   else{
    return min(a[n-1],getMin(a,n-1));
   }
}

int main(){

//    int a;
//    cin>>a;
//    cout<<"Fibonacci "<<fibo(a)<<endl;

    vector<int> a = {3,2,1,4};

    int x = getMin(a,a.size());

    cout<<"Min value: "<<x;



    return 0;

}
