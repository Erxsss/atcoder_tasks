#include<iostream>
#include<vector>
using namespace std;

int main(){
    long long n,m , ans=0; 
    cin>>n>>m;
    bool a[n+1][n+1]={false};
    for(long long i=1; i<=m ; i++){
        long long first , second;
        cin>>first >>second ;
        if(a[first][second]==false || a[second][first]==false){
            a[first][second]=true;
            a[second][first]=true;
            ans++;
        }
    }
    cout<<ans;
}