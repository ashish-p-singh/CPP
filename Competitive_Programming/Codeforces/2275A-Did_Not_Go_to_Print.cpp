#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        stack<int> s;
        string l;
        cin>>l;
        vector<int> v;
        for (int i=1;i<=l.size();i++){
            if(l[i-1]=='1'){
                s.push(i); 
            }
            else if(l[i-1]=='2'){
                if(!s.empty()){
                    s.pop();
                }
            }
            else if(l[i-1]=='3'){
                continue;
            }

    }
    for(int i=0;i<=s.size();i++){
        cout<<s.top();
        s.pop();
    }
}

    return 0;
}