#include<iostream>
using namespace std;
long long e=1e9+7;
int main(){
    long long n,ans , real; 
    cin>>n;
    int first = ((n+1)*(n+2))%e;
    ans=((first*(n+3))%e)/6;
    real=((n+1)*(n+2)*(n+3))/6;
    cout<<ans%e<<endl;
    cout<<real%e;
}