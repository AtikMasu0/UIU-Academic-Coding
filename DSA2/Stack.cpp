#include<iostream>
#include<stack>

using namespace std;


int main(){

    stack<int> a;

    a.push(1);
    a.push(3);
    a.push(5);
    a.push(7);

    cout<<"Before:(TOP) "<<a.top()<<endl;
    cout<<"Size: "<<a.size()<<endl;
    cout<<"Empty: "<<a.empty()<<endl;

    a.pop();

    cout<<endl;
    cout<<"After pop:(TOP) "<<a.top()<<endl;
    cout<<"Size: "<<a.size()<<endl;
    cout<<"Empty: "<<a.empty()<<endl;

    a.pop();

    cout<<endl;
    cout<<"After pop:(TOP) "<<a.top()<<endl;
    cout<<"Size: "<<a.size()<<endl;
    cout<<"Empty: "<<a.empty()<<endl;

    a.pop();

    cout<<"After pop:(TOP) "<<a.top()<<endl;
    cout<<"Size: "<<a.size()<<endl;
    cout<<"Empty: "<<a.empty()<<endl;


    a.pop();
    cout<<endl;
    cout<<"Size: "<<a.size()<<endl;
    cout<<"Empty: "<<a.empty()<<endl;

    return 0;
}
