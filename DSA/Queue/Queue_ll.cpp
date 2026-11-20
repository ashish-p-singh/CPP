#include <bits/stdc++.h>
using namespace std;
class Queue{
    list<int> l;
    void enqueue(int val){
        l.push_back(val);
    }
    void dequeue(){
        l.pop_back();
    }
    int peek(){
        return l.front();
    }
    bool isempty(){
        return l.empty();
    }
};

int main() {
    


    return 0;
}