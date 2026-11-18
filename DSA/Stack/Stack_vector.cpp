#include <bits/stdc++.h>
using namespace std;
class Stack{
    public:
    vector<int>v;
    void push(int d){
        v.push_back(d);

    }
    void pop(){
        v.pop_back();
    }
    int peek(){
        return v[v.size()-1];
    }
    bool empty(){
        if(v.empty()){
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