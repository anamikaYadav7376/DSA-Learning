#include<iostream>
using namespace std;
int main(){
    int arr[]={2,7,1,9,4,0,3};
    int size = sizeof(arr)/sizeof(int);
    for(int i=0; i<size-1; i++){
        for(int j=0; j<size-i-1; j++){
            if(arr[j]>arr[j+1]){
                swap(arr[j], arr[j+1]);
            }
        }
    }
    for(int i=0; i<size; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    return 0;
}