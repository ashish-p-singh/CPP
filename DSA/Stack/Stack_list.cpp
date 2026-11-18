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
class Stack{
    Node *top=NULL;
    public:
    void push(int val){
        Node *temp=new Node(val);
        temp->next=top;
        top=temp;
    }
    void pop(){
        Node *temp=top;
        top=top->next;
        temp->next=NULL;
        delete temp;
    }
    int peek(){
        return top->val;
    }
    bool empty(){
        if (top==NULL){
            return true;
        }
        else{
            return false;
        }
    }
};
int main() {
    Stack s;
    cout<<s.empty()<<endl;
    s.push(5);
    s.push(8);
    cout<<s.peek()<<endl;
    s.pop();
    cout<<s.peek();

    return 0;
}