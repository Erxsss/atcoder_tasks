#include<iostream>
using namespace std;

int main(){
    string a , b , c, test;
    cin>>a>>b>>c;
    char first=c[0];
    char second=c[1];
    if(a[0]==first || a[1]==first){
        if(b[0]==second){
            cout<<"Yes";
            return 0;
        }else if(b[1]==second){
            cout<<"Yes";
            return 0;
        }
    }
    if(b[0]==second){
        if(a[0]==first){
            cout<<"Yes";
            return 0;
        }else if(a[1]==first){
            cout<<"Yes";
            return 0;
        }
    }
    cout<<"No";
}