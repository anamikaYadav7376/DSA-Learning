#include<iostream>
#include<vector>
using namespace std;
int main(){
    // // pair<int, int>p={2,3};

    // pair of pair

    // pair<int, pair<string, char>> p = {3,{"Ank", 'a'}};
    // cout<<p.first<<endl;
    // // cout<<p.second<<endl;
    // cout << p.second.first<<endl;


    // pair of vector

    // vector<int>v;
    // vector<pair<int,int>>v={{2,3},{4,5}};

    // // to add value in a vector pair

    // v.push_back({7,0});


    // for(pair<int,int>x : v){
    //     cout<<x.first<<" ";
    // }

    // OR

    // for(auto x : v){
    //     cout<<x.first<<" ";
    // }

    // cout<<endl;


    vector<pair<int,int>>v={{2,3},{4,5}};

    v.push_back({7,0});  // insert only(we make the pair)

    // emplace_back
    // we dont have to make such pair like push back

    v.emplace_back(4,5);   // in-place object create


    for(pair<int,int>x : v){
        cout<<x.first<<" "<<x.second<<endl;
    } 


    return 0;
}