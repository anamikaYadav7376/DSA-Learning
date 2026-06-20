#include<iostream>
#include<queue>
// FIFO --- FIRST IN FIRST OUT (like a bank line first come fist serve idea)
using namespace std;
int main(){
    queue<int>q;
   
    q.push(1);
    q.push(2);
    q.push(3);
    q.push(4);

    cout<<"Front element : "<<q.front()<<endl;

    q.pop();

    cout<<"Front element : "<<q.front()<<endl;

    return 0;
}