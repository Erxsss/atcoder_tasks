#include<iostream>
using namespace std;
long long e=1000000007;
int main(){
    long long n,a,b,c, ans, real; 
    cin>>n;
    a=n+1;
    b=n+2;
    c=n+3;
    if(a%2==0 || a%3==0){
        if(b%3==0 || b%2==0){
            ans=((b*a)/6)%e;
            cout<<(ans*c)%e;
        }else{
            ans=((c*a)/6)%e;
            cout<<(ans*b)%e;
        }
    }
    else if(c%2==0 || c%3==0){
        if(b%3==0 || b%2==0){
            ans=((b*c)/6)%e;
            cout<<(ans*c)%e;
        }else{
            ans=((c*a)/6)%e;
            cout<<(ans*b)%e;
        }
    }
    else if(b%2==0 || b%3==0){
        if(a%2==0 || a%3==0){
            ans=((b*a)/6)%e;
            cout<<(ans*c)%e;
        }else{
            ans=((b*c)/6)%e;
            cout<<(ans*a)%e;
        }
    }
    real=((n+1)*(n+2)*(n+3))/6;
    cout<<endl<<real;
}