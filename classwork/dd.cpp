#include<iostream>
#include<vector>
using namespace std;

int main(){
    int n , m;
    cin>>n>>m;
    vector<int> a(n+1);
    int dp[100000][100];
    for(int i=1; i<=n; i++) cin>>a[i];
    for(int i=0; i<n; i++){
        for(int j=0 ; j<m ; j++){
            dp[i][j]=0;
        }
    }
    if(a[1]==0){
        for(int i=1 ; i<=m; i++){
            dp[0][i]++;
        }
    }else{
        dp[0][a[1]]++;
    }
    for(int i=2 ; i<=n; i++){
        for(int j=1 ; j<=m ; j++){
            dp[i][a[j]]+=dp[i-1][a[j]];
            if(a[j]!=0){
                dp[i][a[j]]++;
            }else{
                dp[i][a[j-1]]+=dp[i-1][a[j-1]];
                dp[i][a[j+1]]+=dp[i-1][a[j+1]];
            }
        }
    }
    int ans=0;
    for(int i=1 ; i<=m; i++){
        ans+=dp[n][i];
    }
    cout<<ans;
}