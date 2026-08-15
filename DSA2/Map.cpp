#include<iostream>
#include<map>
#include<utility>


using namespace std;


int main()
{
    map<string,double> myMap;


    int n;
    cin>>n;

    for(int i=0;i<n;i++)
    {
        pair<string,double> myPair;

        cin>>myPair.first>>myPair.second;

        myMap.insert({myPair.first,myPair.second});
    }

    cout<<endl<<"Output"<<endl;
    for(auto s: myMap)
    {
        cout<<s.first<<" "<<s.second<<endl;

    }

    //cout<<"Ron "<<myMap["Ron"]<<endl;

    //myMap.insert({"Rafi",6.45});
    //myMap.insert({"Rafi",89.45});

    //cout<<"Rafi "<<myMap["Rafi"]<<endl;

    //myMap.erase("Ron");

    //cout<<"Ron "<<myMap["Ron"]<<endl;

    //myMap["Don"]=67945;


    return 0;
}
