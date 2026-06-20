#include<iostream>
#include<vector>
using namespace std;
int main(){
    // swap , min , max 
     
    // cout<<max(7,9)<<" "<<min(1,4)<<endl;

    // int a=3 , b=7;
    // swap(a,b);
    // cout<<"now a is : "<<a<<" "<<"and b is : "<<b<<endl;



    // min max element
  
    // vector<int>v={3,9,4,8,1,3};

    // cout << *(max_element(v.begin(),v.end()))<<endl;

    // cout<<*(min_element(v.begin(),v.end()))<<endl;



    //  for binary search

    // binary_search(v.begin(),v.end(),target)
    
    // vector<int>v={3,9,4,8,1,3};

    // // target return bool values
    // cout << binary_search( v.begin(), v.end(),8)<<endl;


    int n=15;
    cout<< __builtin_popcount(n)<<endl;

    long int k=3434;
    // add triling l in popcount
    cout<< __builtin_popcountl(k)<<endl;

    long long int k=3434;
    // add triling  double l in popcount
    cout<< __builtin_popcountll(k)<<endl;
    
    return 0;
}