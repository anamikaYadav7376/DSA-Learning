#include<iostream>
#include<vector>
using namespace std;

bool check(int row,int col, vector<string>&b, int n){
    int r= row;
    int c = col;

    // check col
    while(r>=0){
        if(b[r][c]=='Q')return false;
        r--;
    }
    r=row, c=col;
    // check upper - left corner
    while(r>=0 && c>=0){
        if(b[r][c]=='Q')return false;
        r--, c--;
    }

    r=row, c=col;
    // check upper - left corner
    while(r>=0 && c<n){
        if(b[r][c]=='Q')return false;
        r--, c++;
    }
    return true;
}

void solve(int row, vector<string>&b, int n){
    if(row==n){
        for(int i=0; i<n; i++){
            cout<<b[i]<<endl;

        }
        cout<<endl;
        return;
    }

    for(int col=0; col<n; col++){
        if(check(row,col,b,n)){
            b[row][col]='Q';
            solve(row +1 , b,n);
            b[row][col]='.';
        }
    }
}

int main(){
    int n;
    cin>>n;

    vector<string> b(n,string(n, '.'));

    solve(0,b,n);

    return 0;
}