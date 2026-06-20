#include<iostream>
#include<stack>
// LIFO -- LAST IN FIRST OUT
using namespace std;
int main(){
    stack<int>s;
    s.push(9);
    s.push(8);
    s.push(4);
    s.push(1);
    s.push(3);


    // cout<<"top element in stack is : "<< s.top()<<endl;

    // while(!s.empty()){
    //     cout<<s.top()<<" ";
    //     s.pop();
    // }
    // cout<<endl;

    // cout<<s.top();   //value is fully deleted

    // cout<<s.size();  //to check size

    // swapping

    stack<int>s2;
    s2.swap(s);

    cout<<"s size : "<<s.size()<<endl;
    cout<<"s2 size : "<<s2.size()<<endl;


    cout<<endl;
    return 0;
}