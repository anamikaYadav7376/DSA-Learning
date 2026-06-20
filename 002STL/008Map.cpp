#include<iostream>
#include<map>
// store element form of (key) && value 
// key -- always unique ... value -- can be dublicate

// map SORT all the ( KEY ) in ascending order by default

using namespace std;
int main(){
    map<string, int>m;
     
    m["tv"]=200;
    m["camera"]=300;
    m["head set"]=100;

    // if we pass same key it will overide the previous one

    // to add element in map

    m.insert({"laptop", 700});

    //  we can use (emplace also)

    m.emplace("tablet" , 30);


    // to erase element from map

    m.erase("tv");

    for(auto x : m){
        cout<<x.first<<" "<<x.second<<endl;
    }

    //  count function -- tell us number of key OR repeatition of key
    // (kitni key aisi h jinki value tv h)
    cout<<m.count("camera")<<endl;

    //  if we want value of key
    cout<<m["camera"]<<endl;


    //  FIND function

    if(m.find("tv")!=m.end()){
        cout<<"found"<<endl;
    }else{
        cout<<" not found"<<endl;
    }

    // size and empty also work 

    return 0;
}