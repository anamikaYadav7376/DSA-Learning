#include<iostream>
using namespace std;

// custom comparetor
// bool mycomparetor1(pair<int,int>p1,pair<int,int>p2){
//     if(p1.second< p2.second)return true;
//     else return false;
// }

bool mycomparetor2(pair<int,int>p1,pair<int,int>p2){
    if(p1.second< p2.second)return true;
    else if (p1.second == p2.second){
        if(p1.first<p2.first) return true;
        else return false;
    }
    else return false;
}

int main(){
    // for sorting

    // to sort arr


    // int arr[5]={9 ,2,6,3,94};

    // sort(arr,arr+5);

    // to sort in descending ordered

    // sort(arr,arr+n,greater<int>());

    // //  sort function gives pointers

    // for(int x : arr){
    //     cout<<x<<" ";
    // }
    // cout<<endl;

    // we can sort in a range also like reverse



    // to sort vector

    // vector<int>v={9 ,2,6,3,94};

    // sort(v.begin(),v.end());

    // //  sort function gives pointers

    // for(int x : v){
    //     cout<<x<<" ";
    // }
    // cout<<endl;

    
    // by default it sort in ascending ordered 
    // but if we want to sort in descending ordered

    // vector<int>v={9 ,2,6,3,94};

    // // we use comparator

    // sort(v.begin(),v.end(),greater<int>());

    // //  sort function gives pointers

    // for(int x : v){
    //     cout<<x<<" ";
    // }
    // cout<<endl;




    // for pairs

    // vector<pair<int,int>>v={{1,2},{7,4},{4,0},{3,7}};

    // // by defalt sort on the basis of first element
    
    // sort(v.begin(),v.end());

    // //  sort function gives pointers

    // for(auto x : v){
    //     cout<<x.first<<" "<<x.second<<endl;
    // }



    // if we want to sort on the basis of second element 
    // we use custom comparetor

    // vector<pair<int,int>>v={{1,2},{7,4},{4,0},{3,7}};
    
    // sort(v.begin(),v.end(),mycomparetor1);

    // for(auto x : v){
    //     cout<<x.first<<" "<<x.second<<endl;
    // }

    // if second value are same then we want to compare it on the basis of first element

    vector<pair<int,int>>v={{1,4},{7,4},{4,0},{3,7}};
    
    sort(v.begin(),v.end(),mycomparetor2);

    for(auto x : v){
        cout<<x.first<<" "<<x.second<<endl;
    }

    return 0;
}