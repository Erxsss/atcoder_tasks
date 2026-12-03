#include<iostream>
using namespace std;
long long e=1e9+7;
int main(){
    long long n,ans , real; 
    cin>>n;
    ans=(((n+1)%e)*((n+2)%e)*((n+3)%e))/6;
    real=((n+1)*(n+2)*(n+3))/6;
    cout<<ans%e<<endl;
    cout<<real%e;
}