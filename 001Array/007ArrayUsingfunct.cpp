#include<iostream>
using namespace std;
void myfunction(int arr[], int n){
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}
int main(){
    int arr[]={1,9,2,8,4,7,5};
    int n = sizeof(arr)/sizeof(int);
    myfunction(arr,n);
    return 0;
}