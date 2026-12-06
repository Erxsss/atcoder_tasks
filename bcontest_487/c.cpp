#include<iostream>
using namespace std;

int main(){
    int n;
    cin>>n;
    int a[n][n];
    for(int i=0 ; i<n; i++){
        for(int j=0 ; j<n; j++){
            cin>>a[i][j];
        }
    }
    char step='o';
    int row=0, col=0 , count=1;
    while(row!=n-1 || col!=n-1){ 
        count++;
        if(count%2==0){
            if(col==n-1){
                if(a[row][col]>a[row+1][col] && step!='u'){
                row++;
                step='d';
                cout<<step<<" ";
                }else if(a[row][col]>a[row][col+1] && step!='l'){
                    col++;
                    step='r';
                    cout<<step<<" ";
                }
                else{
                cout<<-1;
                return 0;
            }
            }else{
                if(a[row][col]>a[row+1][col] && row+1<n && step!='u'){
                row++;
                step='d';
                cout<<step<<" ";
            }else if(a[row][col]>a[row][col+1] && col+1<n && step!='l'){
                col++;
                step='r';
                cout<<step<<" ";
            }
            else{
                cout<<-1;
                return 0;
            }
            }
            if(row==n-1){
                  if(a[row-1][col]<a[row][col] && step!='d'){
                row--;
                step='u';
                cout<<step<<" ";
            }else if(a[row][col-1]<a[row][col]  && step!='r'){
                col--;
                step='l';
                cout<<step<<" ";
            }else{
                cout<<-1;
                return 0;
            }
            }else{
                 if(a[row-1][col]<a[row][col] && row-1<n && step!='d'){
                    row--;
                    step='u';
                    cout<<step<<" ";
                }else if(a[row][col-1]<a[row][col] && col-1<n && step!='r'){
                    col--;
                    step='l';
                    cout<<step<<" ";
                }else{
                    cout<<-1;
                    return 0;
                }
            }
        }else{
            if(col==n-1){
                if(a[row][col]<a[row+1][col]  && step!='u'){
                row++;
                step='d';
                cout<<step<<" ";
            }else if(a[row][col]<a[row][col+1]  && step!='l'){
                col++;
                step='r';
                cout<<step<<" ";
            }
            else{
                cout<<-1;
                return 0;
            }
            }else{
                if(a[row][col]<a[row+1][col] && col+1<n && step!='u'){
                row++;
                step='d';
                cout<<step<<" ";
            }else if(a[row][col]<a[row][col+1] && col+1<n && step!='l'){
                col++;
                step='r';
                cout<<step<<" ";
            }
            else{
                cout<<-1;
                return 0;
            }
            }
            if(row==n-1){
                 if(a[row-1][col]>a[row][col]  && step!='d'){
                row--;
                step='u';
                cout<<step<<" ";
            }else if(a[row][col-1]>a[row][col]  && step!='r'){
                col--;
                step='l';
                cout<<step<<" ";
            }
            else{
                cout<<-1;
                return 0;
            }
            }else{
                 if(a[row-1][col]>a[row][col] && row-1<n && step!='d'){
                    row--;
                    step='u';
                    cout<<step<<" ";
                }else if(a[row][col-1]>a[row][col] && col-1<n && step!='r'){
                    col--;
                    step='l';
                    cout<<step<<" ";
                }
                else{
                    cout<<-1;
                    return 0;
                }
            }
        }
    }
    cout<<count;
}