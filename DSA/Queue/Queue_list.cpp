#include <bits/stdc++.h>
using namespace std;
class Node{
    public:
    int val;
    Node *next;
    Node(int val){
        this->val=val;
        this->next=NULL;
    }
};
class Queue{
    public:
    Node *front;
    Node *rear;
    Queue(){
        front=rear=NULL;
    }
    void enqueue(int val){
        Node *n=new Node(val);
        if(front == NULL){
        front=rear=n;
        return;
        }
        else{
            rear->next=n;
            rear=n;
        }
    }
    void dequeue(){
        if (front==NULL){
            cout<<"Queue is empty";
            return;
        }
        Node *temp=front;
        front=front->next;
        delete front;
        if(front==NULL){
            rear=NULL;
        }
    }
    int peek(){
        if(front==NULL){
            cout<<"Queue is Empty";
            return -1;
        }
        return front->val;
    }
    bool isEmpty(){
        return front==NULL;
    }
    void display(){
        if(front==NULL){
            cout<<"Queue is empty\n";
            return;
        }
        Node *temp=front;
        while(temp!=NULL){
            cout<<temp->val<<" ";
            temp=temp->next;
        }
        cout<<endl;
    }
};

int main() {
    

    return 0;
}