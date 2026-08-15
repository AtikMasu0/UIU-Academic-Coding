#include<iostream>
#include<utility>
#include<map>

using namespace std;

int main(){

//    map<string,double> myMap = {{"con",11},{"bed",12},{"ayrion",13},{"robb",14}};
//    cout<<"con "<<myMap["con"]<<endl;
//
//    myMap.insert({"shakalaka",69});
//    myMap.insert({"shakalaka",99});
//    cout<<"shakalaka "<<myMap["shakalaka"]<<endl;
//
//    myMap.erase("bed");
//    cout<<"bed "<<myMap["bed"]<<endl;
//
//    cout<<endl;
//    for(auto s:myMap){
//        cout<<s.first<<" "<<s.second<<endl;
//    }
    ///Map er moddhe value input nicchi
    int n;
    cin>>n;
    map<string,double> aMap;

    for(int i=0; i<n; i++){
        pair<string,double> p;
        cin>>p.first>>p.second;
        aMap.insert({p.first,p.second});
    }

    cout<<endl<<"Output: "<<endl;

    for(auto s:aMap){
        cout<<s.first<<" "<<s.second<<endl;
    }


    return 0;
}
