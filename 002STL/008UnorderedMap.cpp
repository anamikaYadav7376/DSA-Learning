#include<iostream>
#include<unordered_map>
// do not (sort) keys as regular map

// key cant we dublicate
using namespace std;
int main(){
    unordered_map<string, int>m;

    m["tv"]=200;
    m["camera"]=300;
    m["head set"]=100;

    for(auto x : m){
        cout<<x.first<<" "<<x.second<<endl;
    }


    return 0;
}


// unordered map > map > multimap
// O(1) > O(logn) > O(n)