#include <iostream>
using namespace std;
void toh(char source, char helper, char destination, int n) {
    if(n==1) {
        cout<<source<<"-->"<<destination<<endl;
        return ;
    }

    // step 1: move n-1 disks from source to helper
    toh(source, destination, helper, n-1);
    // step 2: move last disk from source to destination
    toh(source, helper, destination, 1);
    // step 3: move n-1 disks from helper to destination
    toh(helper, source, destination, n-1);
}
    
int main (){
    int n;
    cin>>n;

    char s ='S', h='H', d='D';

    toh(s,h,d,n);
    return 0;
}
