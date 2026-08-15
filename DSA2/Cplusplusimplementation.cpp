#include<iostream>
#include<string>

using namespace std;


int main(){

    int a;
    float b;
    char c;
    string d;


    cout<<"for a:"<<endl;
    cin>>a;

    cout<<"for b:"<<endl;
    cin>>b;

    cout<<"for c:"<<endl;
    cin>>c;

    getchar();

    cout<<"for d:"<<endl;
    getline(cin,d);


    cout<<"a: "<<a<<endl<<"b: "<<b<<endl<<"c: "<<c<<endl<<"d: "<<d<<endl;



    return 0;
}

