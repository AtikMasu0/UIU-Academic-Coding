#include<iostream>
#include<vector>
#include<algorithm>


using namespace std;

int main(){

    vector<int> a;

    a.push_back(2);
    a.push_back(1);
    a.push_back(4);
    a.push_back(3);

    cout<<"Before: "<<endl;

    for(int i=0; i<a.size(); i++){
        cout<<a[i]<<endl;
    }

    sort(a.begin(),a.end());
    cout<<"After sort: "<<endl;

    for(int i=0; i<a.size(); i++){
        cout<<a[i]<<endl;
    }

    cout<<endl;
    cout<<"a[2]: "<<a[2]<<endl;
    cout<<"Front: "<<a.front()<<endl;
    cout<<"Is Empty: "<<a.empty()<<endl;

    cout<<endl;
    a.insert(a.begin(),89);
    cout<<"After Insert: "<<endl;
    for(int i=0; i<a.size(); i++){
        cout<<a[i]<<endl;
    }

    cout<<endl;
    a.erase(a.begin());
    cout<<"After Erasing: "<<endl;
    for(int i=0; i<a.size(); i++){
        cout<<a[i]<<endl;
    }



    return 0;
}
