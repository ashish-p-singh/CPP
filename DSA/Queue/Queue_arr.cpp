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
            return -1;
        }
        else{
            int ans=arr[front];
            arr[front]=-1;
            front++;
            if(front==rear){ 
                front=0;
                rear=0;
            }
            return ans;
        }
    }
    int peek(){
        if(front==rear){
            return -1;
        }
        else{
            return arr[front];
        }
    }
    bool isempty(){
        return front==rear;
    }
};

int main() {
    

    return 0;
}