#include<iostream>
using namespace std;
int main(){
    // we can create array by two method 
    // 1 -- initialization
    // 2-- user input

    //  2nd method

    int arr[100];
    cout<<"n max is 100";
    int n;
    cin>>n;
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }

    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;

    return 0;
}