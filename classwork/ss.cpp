#include<iostream>
using namespace std;
#include<vector>

int main(){
    int n; 
    cin>>n;
    vector<int> a(n+1), dp(1000000);
    fill(dp.begin(), dp.end(), 0);
    for(int i=1 ; i<=n; i++){
        cin>>a[i];
    }
    for(int j=1 ; j<=n; j++){
        if(dp[a[j]]==0){
            dp[a[j]]=j+1;
        }else{
            for(int i=dp[a[j]]; i<j ; i++ ){
                dp[a[i]]=0;
                a[i]=a[j];
            }
            dp[a[j]]=j+1;
        }
    }
    for(int i=1 ; i<=n ; i++){
        cout<<a[i]<<endl;
    }
}
naba@ressplus.com