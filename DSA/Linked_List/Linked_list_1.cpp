#include <bits/stdc++.h>
using namespace std;
class Node{
    public:
    int data;
    Node* next;
    Node(int data){
        this->data=data;
        this->next=NULL;
    }
    ~Node(){
        cout<<"Memory is free";
    }
};
void InsertatHead(Node* &head,int data){
    Node* temp=new Node(data);
    temp->next=head;
    head=temp;
}
void InsertatMiddle(int  pos,int data,Node *&head,Node *&tail){
    if (pos==1){
        InsertatHead(head, data);
        return;
    }
    Node *temp=head;
    int count=1;
    while(count<pos-1){
        temp=temp->next;
        count++;
    }
    if(temp->next==NULL){
        InsertatTail(tail,data);
        return;
    }
    Node *insertnode=new Node(data);
    insertnode->next=temp->next;
    temp->next=insertnode;
}
void InsertatTail(Node *&tail,int data){
    Node* temp=new Node(data);
    tail->next=temp;
    tail=tail->next;
}
void deletenode(int pos,Node *&head,Node *&tail){
    if (pos==1){
        Node *temp=head;
        head=head->next;
        temp->next=NULL;
        delete temp;
        return;
    } 
    Node *prev=NULL;
    Node *cur=head;
    int cnt=1;
    while(cnt<pos){
        prev=cur;
        cur=cur->next;
        cnt++;
    }
    prev->next=cur->next;
    if(cur->next==nullptr){
        tail=prev;
    }
    cur->next=NULL;
    delete cur;
}
void del(int data,Node *&head,Node *&tail){
    
}
void print(Node *&head){
    Node *temp=head;
    while(temp != NULL){
        cout<<temp -> data<<" ";
        temp=temp -> next;
    }
}
int main(){
    Node* node1=new Node(5);
    cout<<node1->data<<endl;
    Node *tail= node1;
    InsertatTail(tail,12);
    print(tail);  
}