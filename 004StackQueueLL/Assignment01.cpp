#include<bits/stdc++.h>
using namespace std;

class Node {
public:
    int data;
    Node* next;

    Node(int x){
        data = x;
        next = NULL;
    }
};

void Display(Node* head){
    Node* temp = head;

    while(temp != NULL){
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

int length(Node* head){
    Node* temp = head;
    int cnt = 0;

    while(temp != NULL){
        cnt++;
        temp = temp->next;
    }

    return cnt;
}

void insertFront(Node*& head, int x){
    Node* temp = new Node(x);
    temp->next = head;
    head = temp;
}

void insertEnd(Node*& head, int x){
    Node* last = new Node(x);

    if(head == NULL){
        head = last;
        return;
    }

    Node* temp = head;

    while(temp->next != NULL){
        temp = temp->next;
    }

    temp->next = last;
}

void insertAtPosition(Node*head,int pos,int val){
    if (pos == 1){
        Node*temp = new Node(val);
        temp->next = head;
        head = temp;
        return;
    }
    
    Node*curr = head;
    
    for (int i=1 ; i<pos-1 && curr!=NULL ; i++ ){
        curr = curr->next;
    }
    
    if(curr==NULL)return;
    
    Node*target = new Node(val);
    target -> next = curr -> next;
    curr ->next = target;
}

void deleteFront(Node*& head){
    if(head == NULL) return;

    Node* temp = head;
    head = head->next;
    delete temp;

}

void deleteLast(Node*& head){

    if(head == NULL) return;

    if(head->next == NULL){
        delete head;
        head = NULL;
        return;
    }

    Node* temp = head;

    while(temp->next->next != NULL){
        temp = temp->next;
    }

    delete temp->next;
    temp->next = NULL;
}

void deleteAtPosition(Node*& head, int pos){

    if(head == NULL) return;

    if(pos == 1){
        Node* temp = head;
        head = head->next;
        delete temp;
        return;
    }

    Node* curr = head;

    for(int i = 1; i < pos - 1 && curr != NULL; i++){
        curr = curr->next;
    }

    if(curr == NULL || curr->next == NULL) return;

    Node* temp = curr->next;

    curr->next = temp->next;
    delete temp;
}

bool search(Node*head , int key){
    Node * temp = head;

    while(temp != NULL){
        if(temp->data == key)return true;
        temp = temp -> next;
    }

    return false;
};

int main(){

    Node* head = new Node(10);

    Node* second = new Node(20);
    head->next = second;

    Node* third = new Node(30);
    second->next = third;

    Display(head);

    insertFront(head, 40);

    insertEnd(head, 40);

    insertAtPosition(head, 3, 30);

    deleteFront(head);

    deleteLast(head);

    deleteAtPosition(head, 3);

    cout << (head) << endl;

    cout<< search(head,7) << endl;

    return 0;
}