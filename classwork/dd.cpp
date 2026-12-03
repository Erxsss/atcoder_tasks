#include<iostream>
#include<vector>
using namespace std;

int main(){
    int n , m;
    cin>>n>>m;
    vector<int> a(n+1);
    int dp[100001][101];
    for(int i=1; i<=n; i++) cin>>a[i];
    for(int i=0; i<=n; i++){
        for(int j=0 ; j<=m ; j++){
            dp[i][j]=0;
        }
    }
    if(a[1]==0){
        for(int i=1 ; i<=m; i++){
            dp[1][i]++;
        }
    }else{
        dp[1][a[1]]++;
    }
    for(int i=2 ; i<=n; i++){
        for(int j=1 ; j<=m ; j++){
            if(a[i]==j){
                dp[i][j]+=dp[i-1][j];
                dp[i][j]+=dp[i-1][j-1];
                dp[i][j]+=dp[i-1][j+1];
            }
        }
    }
    int ans=0;
    for(int i=1 ; i<=m; i++){
        ans+=dp[n][i];
    }
    cout<<ans;
}