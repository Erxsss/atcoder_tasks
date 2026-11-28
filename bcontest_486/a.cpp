#include<bits/stdc++.h>
using namespace std;

int main(){
    int n ;
    string s;
    cin>>n>>s;
    for(int i=0 ; i<n ; i++){
        if(s[i]=='A'){
            cout<<"Alpha ";
        }
        else if(s[i]=='B'){
            cout<<"Bravo ";
        }else{
            cout<<"Charlie ";
        }
    }
}