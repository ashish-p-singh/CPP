#include <bits/stdc++.h>
using namespace std;
class Deque{
    int *arr;
    int front;
    int rear;
    int size;
    Deque(int n){
        size=n;
        arr=new int[size];
        front=-1;
        rear=-1;
    }
    bool pushFront(int x){
        if(front==0&&rear==size-1||(rear==front-1)){
            return false;
        }
        else if(front==-1){
            front=rear=0;

        }
        else if(front==0){
            front=size-1;
        }
        else{
            front--;
        }
        arr[front]=x;
        return true;
    }
    bool pushRear(int x){
        if(front==0&&rear==size-1||(rear==front-1)){
            return false;
        }
        else if(front==-1){
            front=rear=0;

        }
       else if(rear==size-1 && front!=0){
            rear=0;
            
        }
        else{
            rear++;
        }
        arr[rear]=x;
        return true;
    }
    int popFront(){
        if(front==-1){
            cout<<"Queue is Empty\n";
        }
        int ans=arr[front];
        arr[front]=-1;
        if(front==rear){
            front=rear=-1;
        }
        if(front==size-1){
            front=0;
        }
        else{
            front++;

        }
        return ans;
    }
    int popRear(){
        if(rear==-1){
            cout<<"Queue is Empty\n";
        }
        int ans=arr[rear];
        arr[rear]=-1;
        if(front==rear){
            front=rear=-1;
        }
        if(rear==0){
            rear=size-1;
        }
        else{
            rear--;

        }
        return ans;
    }
};
int main() {
    

    return 0;
}