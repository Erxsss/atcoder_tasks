#include<iostream>
#include<vector>
#include<utility>
#define ll long long
using namespace std;

int main(){
    ll n, q; 
    cin>>n>>q; 
    vector<int> a(25);
    fill(a.begin(),a.end(),n);
    for(ll i=0 ; i<n; i++){
        ll start, end;
        cin>>start>>end;
        for(ll j=start; j<=end ; j++){
            a[j]--;
        }
    }
    for(int i=1 ; i<25; i++){
        cout<<a[i]<<" ";
    }
    // for(ll i=0 ; i<q; i++){
    //     ll start , end,ans=0;
    //     cin>>start>>end;
    //     cout<<a[start]<<" "<<a[end]<<endl;
    //     ans = max(a[start], a[end]);
    //     cout<<n-ans<<endl;
    // }
}