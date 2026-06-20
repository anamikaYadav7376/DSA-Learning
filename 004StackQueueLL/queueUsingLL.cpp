#include<bits/stdc++.h>
using namespace std;

class Node{

public:
    int data ;
    Node*next;
    Node(int x){
        data = x;
        next = NULL;
    }
};

class Queue{

public :

    Node*front;
    Node*rear ;
    int sz,s;

    Queue(){
        front = NULL;
        rear = NULL;
        sz = 0;
        s = 0;
    }

    void enqueue(int x){
        Node*newNode = new Node(x);
        sz ++;
        s += x;
        if(rear ==NULL){
            front = newNode;
            rear = newNode;
            return;
        }
        rear -> next = newNode;
        rear = newNode;
    }

    void dequeue(){
        if(front == NULL){
            cout<<"Queue UnderFlow \n";
            return;
        }
        sz --;

        Node*temp = front ;

        s -= front -> data;

        front = front ->next;

        if(front == NULL) rear = NULL;

        delete temp;
    }

    int getFront(){
        if(front != NULL){
            return front ->data;
        }
        return -1;
    }

    bool isEmpty(){
        if(front == NULL)return true;
        return false;
    }

    void size(){
        cout<<sz;
    }

    void display(){
        Node* temp = front;

        while(temp != NULL){
            cout << temp->data << " ";
            temp = temp->next;
        }
    }

    int sum(){
        return s;
    }
};
int main(){

    Queue q;
    
    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    q.enqueue(40);

    q.dequeue();

    cout<<"Numbers in queue : ";
    q.display();

    cout<<endl;

    cout <<"Front Number : " << q.getFront() << endl;

    q.isEmpty() ? cout<<"Empty" : cout<<"Not Empty"<<endl;

    cout<<"Size of Queue : ";
    q.size();

    cout<<endl;

    cout<<"Total sum : ";
    cout<< q.sum();

    cout<<endl;

    return 0;
}

// BFS && DFS

// circular queue