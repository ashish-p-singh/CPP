#include <bits/stdc++.h>
using namespace std;

int main() {
    stack<int> s;
    s.push(2);
    s.push(3);
    cout<<s.top()<<" "<<s.size()<<endl;
    s.pop();
    s.pop();
    if(s.empty()){
        cout<<"Stack is empty"<<endl;
    }
    return 0;
}