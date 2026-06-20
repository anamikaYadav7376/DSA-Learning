#include<iostream>
using namespace std;
int main(){
    int arr[]={7,3,9,1,4,11,8};
    int size = sizeof(arr)/sizeof(int);
    int val=INT_MIN;
    for(int i=0; i<size; i++){
        int j=i+1;
        if(arr[i]<arr[j]){
            val= arr[j];
        }
    }
    cout<<val<<endl;
    return 0;
}