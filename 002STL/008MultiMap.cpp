#include<iostream>
#include<map>
using namespace std;
int main(){
    // in multimap we can create dublicate key
    // we have dublicate key so we cant use [] (square bracket notation)

    multimap<string, int>m;

    // we have to use insert/emplace and erase function

 
    m.emplace("mac", 100);
    m.emplace("mac", 100);
    m.emplace("mac", 100);
    m.emplace("mac", 100);

    // if it will be a normal map only one key of map would be store but in multimap they all 
    // will be store and do not overide each other

    // to erase  

    m.erase(m.find("mac"));  // if we do erase it will erase all the mac value 

    // to erase one we have to give iterator/address of mac

    for(auto x : m){
        cout<< x.first<<" "<<x.second<<endl;
    }


    return 0;
}