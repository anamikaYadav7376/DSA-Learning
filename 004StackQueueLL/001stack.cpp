// queue using array
#include <bits/stdc++.h>
using namespace std;

class Queue {
    int arr[1000];
    int front=0;
    int rear=-1;
public :
    
    // method
    
    // enque
    void enque(int x){
        rear ++;
        arr[rear] = x;
    }
    
    // dequeue
    void dequeue(){
        if(front>rear)return;
        front++;
        
    }
    
    // aage
    int aage (){
        return arr[front];
    }
    
    // akhiri
    int akhiri (){
        return arr[rear];
    }
    
    // size 
    int sz (){
        return rear - front +1;
    }
    
    // isEmpty
    bool isEmpty (){
        if(rear == -1) return true;
        else return false;
    }
};

int main() {
    
    Queue q;

    q.enque(12);
    q.enque(13);
    q.enque(14);
    q.enque(15);
    q.enque(17);
    
    q.dequeue();
    
    cout<<"Size of queue : "<<q.sz()<<endl;
    cout<<"Front of queue : "<<q.aage()<<endl;
    cout<<"rear of queue : "<<q.akhiri()<<endl;
    cout<<q.isEmpty()<<endl;
    
    while(q.sz()>0){
        cout<<q.aage()<<endl;
        q.dequeue();
    }
    
    
    return 0;
}