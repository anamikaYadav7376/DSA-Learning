#include<bits/stdc++.h>
using namespace std;
int main(){
    queue<int>q;

    int n;
    cin>>n;

    for(int i=0; i<n; i++){
        int a;
        cin>>a;
        q.push(a);
    }

    stack<int>r;

    while (! q.empty()){
        r.push(q.front());
        q.pop();
    }

    while(! r.empty()){
        cout<<r.top()<<" ";
        r.pop();
    }

    return 0;

}