#include<iostream>
#include<set>
//  store only UNIQUE / distict value in SORTED ordered
using namespace std;
int main(){
    set<int>s;
    
    s.insert(3);
    s.insert(9);
    s.insert(5);
    s.insert(7);
    s.insert(1);

    // cout<<"size : "<<s.size()<<endl;   

    // s.erase(8);
    // cout<<"size : "<<s.size()<<endl;

    // this value will not be printed as set store only unique value 

    // s.insert(4);
    // s.insert(5);
    // s.insert(6);

    // size will also do not increase

    // cout<<"size : "<<s.size()<<endl;  

    for(auto it=s.begin(), end=s.end(); it!=end; it++){
        cout<<*it<<" ";
    }
    cout<<endl;

    // same for each 



    // if(s.count(5)){
    //     cout<<"value is present"<<endl;
    // }else{
    //     cout<<"value is absent"<<endl;
    // }

    // to clear 
    // s.clear();


    //  count , erase , find, size, empty, erase (all function also work as map)


    //  lower_bound and upper_bound function 

    // lower_bound -- if value is found then it will return it
    //  if not then just upper value(big value) of it
    // if there is no value greater than or equal value lower bound it will return s.end()
    
    cout<<"lower bound = "<< *(s.lower_bound(5))<<endl;

    // only greater than value
    cout<<"upper bound = "<<*(s.upper_bound(5))<<endl;

    return 0;
}

// set is also a self balacing TREE
//  time complexity will be -- O(logn)
// ^ similar to a map work in cpp