#include<iostream>
#include<vector>
using namespace std;
int main(){
    // vector<int>v={5,2,9,1,6,4};

    // reverse(v.begin(), v.end());

    // for(auto val : v){
    //     cout<<val<<" ";
    // }
    // cout<<endl;

    // to reverse value only in a range

    vector<int>v={5,2,9,1,6,4};

    reverse(v.begin()+1, v.begin()+4);

    for(auto val : v){
        cout<<val<<" ";
    }
    cout<<endl;

    return 0;
}