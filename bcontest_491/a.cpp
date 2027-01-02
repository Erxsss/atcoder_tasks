#include<iostream>
using namespace std;

int main(){
    string a , b;
    int f, s;
    cin>>a>>f;
    cin>>b>>s;
    if(f>s){
        cout<<a;
    }
    else if(s>f){
        cout<<b;
    }else{
        cout<<"DRAW";
    }

}