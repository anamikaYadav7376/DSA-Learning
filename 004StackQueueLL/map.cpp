// map stl

// key value pair collection
// to count something or to store something

#include<bits/stdc++.h>
using namespace std;

int main(){
    map<int,int>mp1;  // sorted with respect to keys
    unordered_map<int,int>mp2;  // not sorted
    multimap<int,int>mp3;  // multiple same keys

    // ordered map
    map<int,int>mp;

    // functions
    // access : mp[v[i]] // access directly using key : mp[key] = value

    int n;
    cin>>n;

    for(int i=0; i<n; i++){
        int a;
        cin>>a;
        mp[a]++;
    }

    for(auto x : mp){
        cout<<x.first<<" "<<x.second<<endl;
    }
    return 0;

}
