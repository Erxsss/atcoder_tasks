#include<iostream>
using namespace std;

int main(){
    int m, n ,k;
    cin>>m>>n>>k;
    char a[m][n];
    for(int i =0 ; i<m; i++){
        for(int j=0 ; j<n;j++ ){
            cin>>a[i][j];
        }
    }
    int row=0, temp=0;
    for(int s=0 ; s<m*k ; s++){
        int col=0;
        if(s%k==0 && temp!=0){
            row++;
        }
        for(int j=0 ; j<n  ; j++){
            for(int l=0 ; l<k ; l++){
                cout<<a[row][col];
            }
            // cout<<"boltsnm"<<endl;
            col++;
        }
        temp++;
        // cout<<row<<"asdf"<<col;
        cout<<endl;
    }
} 