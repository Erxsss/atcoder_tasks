#include<iostream>
#include<vector>
using namespace std;
int e=1000000007;

int main(){
    int n, m, ans=1;
    cin>>n>>m;
    vector<int> a(n), dp(n);
    fill(dp.begin(), dp.end(),1);
    for(int i=0 ; i<n; i++) cin>>a[i];
    for(int j=0 ; j<n; j++){
        if(a[j]==0){
            int small = a[j-1];
            if(small>=a[j+1]){
                small=a[j+1];
                if(small==0){
                    dp[j]=;
                }
                dp[j]=small+1;
            }
        }
    }
    for(int i=0 ; i<n; i++){
        ans=(ans*dp[i])%e;
    }
    cout<<ans;
}