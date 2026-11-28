#include<iostream>
#include<vector>
#define ll long long
using namespace std;

int main(){
    ll n, currentL=1, currentP ; 
    cin>>n;
    vector<ll> level(n), power(n);
    for(ll i=0 ; i<n; i++){
        cin>>level[i]>>power[i];
    }
    ll subs=1<<n;
    vector<ll> lev(subs), powr(subs);
    for(ll i=0 ; i<subs; i++){
        ll tempL=1, tempP=0;
        for(int j=0 ; j<n; j++){
            if(i&(1<<j)){
                if(tempL>=level[j]){
                    tempP+=power[j];
                    tempL++;
                }
            }
        }
        // cout<<tempL<<" "<<tempP<<endl;
        lev[i]=tempL;
        powr[i]=tempP;
    }
    ll min=powr[0];
    for(ll i=0 ; i<subs; i++){
        if(level[n-1]<=lev[i] && min>=powr[i]){
            min=powr[i];
            cout<<lev[i]<<" "<<powr[i]<<endl;
        }
    }
    cout<<min<<" "<<level[n-1];
}