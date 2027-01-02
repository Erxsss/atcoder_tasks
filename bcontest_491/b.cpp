#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    long long n, ans=0, ansin=-1;
    cin>>n;
    vector<int> a(n);
    for(int i=0 ; i<n; i++){
        cin>>a[i];
    }
    for(int i=0 ; i<n; i++){
        bool check=false;
        for(int j=i+1 ; j<n ; j++){
            if(a[i]==a[j] && a[j]!=0){
                a[j]=0;
                check=true;
            }
        }
        if(check){
            a[i]=0;
        }
    }
    for(int i=0 ; i<n ; i++){
        if(a[i]>ans){
            ansin=i;
            ans=a[i];
        }
    }
    if(ans>0){
        cout<<ansin+1;
    }else{
        cout<<-1;
    }
}