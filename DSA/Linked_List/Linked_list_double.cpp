#include <bits/stdc++.h>
using namespace std;
class Node{
    public:
    int data;
    Node *prev;
    Node *next;
    Node(int data){
        this -> data=data;
        this -> prev=nullptr;
        this -> next=nullptr;
    }
    void print(Node *&head){
        Node *temp=head;
        while (temp!=nullptr){
            cout<<temp->data;
            temp=temp->next;
        }
        cout<<endl;
    }
    
    int length(Node *&head){
        Node *temp=head;
        int count=0;
        while (temp!=nullptr){
            count++;
            temp=temp->next;
        }
        return count;
    }
    
};
