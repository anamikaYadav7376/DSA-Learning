#include<iostream>
#include<list>
//  list behave like -- doubly link list (so we have front operations also)
//  no random access is possible
using namespace std;
int main(){
    // list<int>l;
    // l.push_back(200);
    // l.push_back(100);
    // l.push_front(1);
    // l.push_front(2);
    // l.push_front(5);
     
    // l.pop_back();
    // l.pop_front();

    list<int>l={1,3,5,7,9};

    for(int x : l){
        cout<<x<<" ";
    }
    cout<<endl;

    // all the other function of vector is also applicable in list like --
    // {size, erase, clear, begin, end, rbegin, rend, insert, front, back}
    return 0;
}