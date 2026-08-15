#include<iostream>
#include<string>
#include<stack>
#include<vector>
#include<algorithm>

#include<bits\stdc++.h>

using namespace std;

int main(){

    ///normal c++ operations
//    int a;
//    double b;
//    float c;
//    char d;
//    string e;

//    cout<<"for int a:"<<endl;
//    cin>>a;
//    cout<<"for double b:"<<endl;
//    cin>>b;
//    cout<<"for float c:"<<endl;
//    cin>>c;
//    cout<<"for char d:"<<endl;
//    cin>>d;
    //cin>>e;
//    getline(cin,e); //jokhon eita use korbo space issue dur korar jonno tokhon aladha bhabe string input nite hobe na, etatei inpu nicche.
//
//    cout<<a<<endl;
//    cout<<b<<endl;
//    cout<<c<<endl;
//    cout<<d<<endl;
//    cout<<e<<endl;

    ///stack


//    stack<int> a;
//    a.push(1);
//    a.push(2);
//    a.push(3);
//    a.push(4);
//
//    cout<<"Before: "<<a.top();
//    cout<<endl;
//    cout<<"Size: "<<a.size()<<endl;
//    cout<<"Is empty: "<<a.empty()<<endl;
//
//    a.pop();
//    cout<<"After: "<<a.top();
//    cout<<endl;
//    cout<<"Size: "<<a.size()<<endl;
//    cout<<"Is empty: "<<a.empty()<<endl;
//
//    a.pop();
//    cout<<"After: "<<a.top();
//    cout<<endl;
//    cout<<"Size: "<<a.size()<<endl;
//    cout<<"Is empty: "<<a.empty()<<endl;
//
//    a.pop();
//    cout<<"After: "<<a.top();
//    cout<<endl;
//    cout<<"Size: "<<a.size()<<endl;
//    cout<<"Is empty: "<<a.empty()<<endl;

    ///vector

    vector<int> a;

    a.push_back(3);
    a.push_back(2);
    a.push_back(1);
    a.push_back(4);

    cout<<"Before: "<<endl;

    for(int i=0; i<a.size();i++){
        cout<<a[i]<<endl;
    }

    sort(a.begin(),a.end());

    cout<<"After: "<<endl;

    for(int i=0; i<a.size();i++){
        cout<<a[i]<<endl;
    }

    cout<<endl;
    cout<<a[0]<<endl;
    cout<<a.front()<<endl;
    cout<<a.empty();


    return 0;
}
