#include <bits/stdc++.h>
using namespace std;
class CircularQueue{
    int *arr;
    int size;
    int front;
    int rear;
    public:
    CircularQueue(int n){
        this->size=n;
        arr=new int[size];
        this->front=-1;
        this->rear=-1;
    }
    bool enqueue(int val){
        if((front==0 && rear==size-1)||(rear==front-1)){
            cout<<"Queue is Full\n";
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
        arr[rear]=val;
        return true;
    }
    int dequeue(){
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
};

int main() {
   
    

    return 0;
}