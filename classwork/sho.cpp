#include<iostream>
#include<vector>
#define ll long long
using namespace std;
ll e=1000000007;
int main(){
    int n; 
    cin>>n;
    vector<int> dp(n);
    for(int i=1 ; i<=n; i++){
        if(i<=6){
            int urj=1;
            for(int s=1; s<=i-1 ; s++){
                urj *=2;
            }
            dp[i]=urj;
        }else{    
            dp[i]=(dp[i-1]+dp[i-2]+dp[i-3]+dp[i-4]+dp[i-5]+dp[i-6])%e;
        }
    }
    cout<<dp[n];
}
