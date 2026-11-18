#include <bits/stdc++.h>
using namespace std;
class Stack{
    public:
    list<int>ll;
    void push(int d){
        ll.push_front(d);

    }
    void pop(){
        ll.pop_front();
    }
    int peek(){
        return ll.front();
    }
    bool empty(){
        if(ll.empty()){
            return true;
        }
        else{
            return false;
        }
    }
};
int main() {
    Stack s;
    cout<<s.empty();

    return 0;
}