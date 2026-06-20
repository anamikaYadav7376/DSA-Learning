// #include<bits/stdc++.h>
// using namespace std;

// int main(){
//     multimap<string,int>mp;  // multiple same keys

//     int n;
//     cin>>n;

//     for(int i=0; i<n; i++){
//         string a;
//         cin>>a;
//         int b;
//         cin>>b;
//         mp.insert({a,b});
//     }

//     for(auto x : mp){
//         cout<<x.first<<" "<<x.second<<endl;
//     }
//     return 0;

// }




#include<bits/stdc++.h>
using namespace std;

int main(){
    map<int,int>mp;
    int n;
    cin>>n;

    for(int i=0; i<n; i++){
        int a;
        cin>>a;
        int b;
        cin>>b;
        mp[a]+=b;
    }

    for(auto x : mp){
        cout<<x.first<<" "<<x.second<<endl;
    }
    return 0;

}