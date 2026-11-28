#include<bits/stdc++.h>
using namespace std;

int main(){
    int n, k, ans=0; 
    string s;
    cin>>n>>k;
    cin>>s;
    for(int i=0 ; i<n; i++){
        if(s[i]=='o'){
            for(int j=i ; j<n; j+=k){
                if(s[j]=='o'){
                    s[j]='.';
                }else{
                    break;
                }
            }
            ans++;
        }
    }
    cout<<ans;
}