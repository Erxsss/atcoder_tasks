#include<iostream>
using namespace std;
int main(){
    string s , ans="";
    cin>>s;
    for(int i=0 ; i<=s.length(); i++){
        bool check =false;
        for(int j=0; j<=ans.length() ; j++){
            if(s[i]==ans[j]){
                check=true;
            }
        }
        if(!check){
            ans+=s[i];
        }
    }
    cout<<ans;
}