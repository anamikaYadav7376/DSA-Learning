#include<iostream>
#include<vector>
using namespace std;
bool mycomparetor(int a, int b){
    return a<b;
}
int main(){
    vector<int>v ={1,0,2,4,3};


    // cout<<"size : "<<v.size()<<endl;
    int n = v.size();


    // reversing without stl

    // for(auto it=v.end()-1, end =v.begin()-1; it!=end; it--){  
    //     cout<< *it<< " "; 
    // }


    // // reversing

    // reverse(v.begin(), v.end());
    //  for(int i=0; i<n; i++){
    //     cout<<v[i]<<" ";
    // }
    // cout<<endl;



    // to reverse till spacific index

    // reverse(v.begin(),v.begin()+3)




    // // sorting in increasing order

    // sort(v.begin(),v.end());
    // for(int i=0; i<n; i++){
    //     cout<<v[i]<<" ";
    // }
    // cout<<endl;



    // // to sort in decreasing order

    sort(v.begin(),v.end(),greater<int>());  // bydefault less<int>()
    for(int i=0; i<n; i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;
   


    // using  custom  mycomparetor
    // my comparetor function
    sort(v.begin(), v.end(), mycomparetor);
    return 0;
}