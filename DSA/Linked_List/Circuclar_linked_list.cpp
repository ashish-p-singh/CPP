#include <bits/stdc++.h>
using namespace std;
class Node
{
public:
    int data;
    Node *next;
    Node(int data)
    {
        this->data = data;
        this->next = NULL;
    }
    ~Node()
    {
        int val=this->data;
        cout << "Memory is free "<<val<<endl;
    }
};
void insertnode(Node *&tail,int el,int data){
    if(tail==NULL){
        Node *temp=new Node(data);
        tail=temp;
        temp->next=temp;
    }
    else{
        Node *curr=tail;
        while(curr->data!=el){
            curr=curr->next;
        }
        Node *temp=new Node(data);
        temp->next=curr->next;
        curr->next=temp;
    }
}
void deletenode(Node *&tail,int data){
     if(tail==NULL){
        cout<<"List is Empty"<<endl;
        return;
     }
     else{
        Node *prev=tail;
        Node *curr=prev->next;
        while(curr->data!=data){
            prev=curr;
            curr=curr->next;
        }
        prev->next=curr->next;
        if(curr==prev){
            tail=NULL;
        }
        if(tail==curr){
            tail=prev;
        }
        curr->next=NULL;
        delete curr;
     }
}
void print(Node *&tail){
    if(tail==NULL){
        cout<<"List is empty"<<endl;
        return;
    }
    Node *temp=tail;
    cout<<tail->data<<" ";
    while(temp->next!=tail){
        temp=temp->next;
        cout<<temp->data<<" ";
    }
}
int main() {
    Node *tail=NULL;
    insertnode(tail,5,3);
    insertnode(tail,3,9);
    insertnode(tail,9,8);
    insertnode(tail,8,6);
    insertnode(tail,6,5);
    print(tail);

    return 0;
}