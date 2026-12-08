#include<iostream>
#include<vector>
using namespace std;
int dp[100001][102];
int main(){
    int n , m;
    cin>>n>>m;
    vector<int> a(n+1);
    for(int i=1; i<=n; i++) cin>>a[i];
    if(a[1]==0){
        for(int i=1 ; i<=m; i++){
            dp[1][i]++;
        }
    }else{
        dp[1][a[1]]++;
    }
    for(int i=2 ; i<=n; i++){
        for(int j=1 ; j<=m ; j++){
            if(a[i]==0 || a[i]==j){
                dp[i][j]=(dp[i][j]+dp[i-1][j])%1000000007;
                dp[i][j]=(dp[i][j]+dp[i-1][j-1])%1000000007;
                dp[i][j]=(dp[i][j]+dp[i-1][j+1])%1000000007;
            }
        }
    }
    int ans=0;
    for(int i=1 ; i<=m; i++){
        ans=(ans+dp[n][i])%1000000007;
    }
    cout<<ans;
}