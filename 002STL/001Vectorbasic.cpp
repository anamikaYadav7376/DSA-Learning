#include<iostream>
#include<vector>
//  vector behave like -- dynamic array
using namespace std;
int main(){
    // vector<int> v;     // default sonstruction or empty container constructor

    // cout<<"size : "<<v.size()<<endl;
    // cout<<"capacity : "<<v.capacity()<<endl;

    // v.push_back(30);

    // cout<<"size : "<<v.size()<<endl;
    // cout<<"capacity : "<<v.capacity()<<endl;

    // v.push_back(10);

    // cout<<"size : "<<v.size()<<endl;
    // cout<<"capacity : "<<v.capacity()<<endl;

    // v.push_back(70);

    // cout<<"size : "<<v.size()<<endl;
    // cout<<"capacity : "<<v.capacity()<<endl;

    // // for loop

    // for(int i=0; i<v.size(); i++){
    //     cout<<v[i]<<" ";
    // }
    // cout<<endl;

    // for each loop

    // for(int num : v){    // here we are store all the value in num variable
    //     cout<< num << " ";
    // }
    // cout<<endl;



    // //with the help of iterater

    // for(auto it=v.begin(), end =v.end(); it!=end; it++){  
    //     // we can also write it like (auto it=v.begin(), it!=v.endl(); it++)
    //     cout<< *it<< " ";   // printing value with the help of dereference
    // }

    // vector iterator 
    // vector<int>v={1,2,3,4,5};
    // vector<int>::iterator it;
    // for(it=v.begin(); it!=v.end(); it++){
    //     cout<< *it<< " ";
    // }
    // cout<<endl;

    //  reverse iterator
    // vector<int>::reverse_iterator it;   // also can write in for loop
    // for(vector<int>::reverse_iterator it=v.rbegin(); it!=v.rend(); it++){
    //     cout<< *it<<" ";
    // }
    // cout<<endl;
 
    // we can simply write auto int the plsce of that syntax

    // for(auto it=v.rbegin(); it!=v.rend(); it++){
    //     cout<< *it<<" ";
    // }
    // cout<<endl;

    // insert function

    // vector<int>v={1,2,3,4,5};
    // v.insert(v.begin()+2 , 100);
    // for(int x : v){
    //     cout << x<<" ";
    // }

    // erase function 

    // vector<int>v={1,2,3,4,5};
    // v.erase(v.begin()+1 , v.end()-2);
    // for(int x : v){
    //     cout << x<<" ";
    // }
    // cout<<endl;
    // cout<<v.size()<<endl;
    // cout<<v.capacity()<<endl;   // capacity do not erase from the memory

    // // clear function
    // vector<int>v={1,2,3,4,5};
    // v.clear();
    // for(int x : v){
    //     cout << x<<" ";
    // }
    // cout<<v.size()<<endl;
    // cout<<v.capacity()<<endl;     // capacity do not clear from the memory

  
    //Empty function

    // vector<int>v={1,2,3,4,5};
    // cout<<"is vector is empty : "<<v.empty()<<endl;


    cout<<endl;
    return 0;
}