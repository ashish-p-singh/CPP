#include <bits/stdc++.h>
using namespace std;
class Queue{
    int *arr;
    int front;
    int rear;
    int size;
    public:
    Queue(int size){
        this->size=size;
        front=0;
        rear=0;
        arr= new int[size];
    }
    void enqueue(int data){
        if(rear==size)
        cout<<"Queue is full";
        else{
            arr[rear]=data;
            rear++;
        }
    }
    int dequeue(){
        if(front==rear){
            cout<<"Queue is empty";
        }
        else{
            arr[front]=-1;
            front++;
            if(front==rear){
                
            }
        }
    }
};

int main() {
    

    return 0;
}