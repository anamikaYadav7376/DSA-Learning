#include<bits/stdc++.h>
using namespace std;

class Node {
public : 
    int data;
    Node*next;
    Node(int x){
        data = x;
        next = NULL;
    }
};

class Stack{
    Node*top;

public :
    Stack(){
        top = NULL;
    }

    void push(int x){
        Node*temp = new Node(x);
        temp->next = top;

        top = temp;
    }

    void pop(){
        if(top==NULL)return;

        Node*temp = top;
        top = top ->next;
        delete temp;
    }

    void peek(){
        if(top==NULL){
            cout<<"stack is enpty";
        }
        cout<<top->data<<endl;
    }

    bool isEmpty(){
        if(top == NULL) return true;
        return false;
    }
} ;


int main(){

    Stack s;

    s.push(10);
    s.push(20);
    s.push(30);

    s.peek();   

    s.pop();

    s.isEmpty();
}