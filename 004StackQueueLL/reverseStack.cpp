#include<bits/stdc++.h>
using namespace std;
int main(){
    stack<int>s;

    int n;
    cin>>n;

    for(int i=0; i<n; i++){
        int a;
        cin>>a;
        s.push(a);
    }

    stack<int>r;

    while (! s.empty()){
        r.push(s.top());
        s.pop();
    }

    while(! r.empty()){
        cout<<r.top()<<" ";
        r.pop();
    }

    return 0;

}