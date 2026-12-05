#include<iostream>
using namespace std;

int main(){
    int a,b ;
    cin>>a>>b;
    if(a*2<=b){
        cout<<-1;
        return 0 ;
    }
    double sum=0.0, curr=a;
    int i=0;
    while(sum<b){
        sum+=curr;
        curr/=2.0;
        i++;
    }
    cout<<i;
}