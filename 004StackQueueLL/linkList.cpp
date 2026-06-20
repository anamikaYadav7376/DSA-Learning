#include<bits/stdc++.h>
using namespace std;

class Node {

public :
    int data ;
    Node*next ;

    Node(int x){
        data = x;
        next = NULL;
    }
};

void Display (Node*head){

    // treversing

    Node*temp = head;  // initialize with address of first element (adress of next)

    while(temp!=NULL){
        cout<< temp ->data<<" ";
        temp = temp ->next;
    }

}

int length (Node*head){

    Node*temp = head;

    int cnt;

    while(temp != NULL){
        cnt++;
        temp->next;
    }

    return cnt;
}

void insertFront(Node*& head,int x){

    Node* temp = new Node(x);

    temp->next = head;

    head = temp;
}

void insertEnd(Node*&head,int x){

    Node*last = new Node (x);

    if(head==NULL){
        head = last;
        return;
    }

    Node*temp = head;

    while(temp->next != NULL){
        temp = temp->next;
    }

    temp ->next = last;

}

void insertAtPosition(Node*&head,int pos,int x){

    if(pos == 1){
        Node*temp = new Node(x);
        temp ->next = head;
        head =temp;
        return;
    }

    Node*curr = head ;

    for(int i=1; i<pos-1 && curr!=NULL;i++){
        curr = curr->next;
    }

    if(curr==NULL) return;

    Node* node = new Node(x);
    node->next = curr->next;

    curr->next = node;
}

void deleteFront(Node*&head){
    if(head == NULL)return;
    
    Node* temp = head;
    head = head->next;
    delete temp;  
}

void deleteLast(Node*&head){
    if(head == NULL) return ;

    if(head -> next == NULL){
        delete head;
        head = NULL;
        return;
    }

    Node*temp = head;

    while(temp->next->next != NULL){
        temp = temp->next;
    }
    delete temp->next;
    temp->next = NULL;
}

void deleteAtPosition(Node*&head, int pos , int val){
    if(head == NULL) return ;

    if(pos == 1){
        Node *temp = head;
        head = head -> next;
        delete temp;
        return;
    }

    Node*curr = head;

    for(int i=1;i<pos-1 && curr!=NULL;i++){
        curr = curr->next;
    }
    if(curr == NULL || curr->next == NULL)return;

    Node* temp = curr->next;

    curr->next = temp->next;
    
    delete temp;
}



int main(){
    Node*head;

    int n ;
    cin>>n;

    vector<int>v(n);
    for(int i=0; i<n; i++){
        cin>>v[i];

        int a ;
        cin>>a;
        insertFront(head,a);

    }

    // Node * first = new Node(10);
    // Node * second = new Node(11);
    // Node * third = new Node(12);



    // head = first;
    // head -> next = second;
    // head -> next -> next = third;

    Display(head);

}