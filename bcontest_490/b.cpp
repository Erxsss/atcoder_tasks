#include<iostream>
#include<vector>
using namespace std;

int main(){
    int n, ans=0;
    cin>>n;
    vector<int> a(n), b(n);
    for(int i=0 ; i<n; i++){
        cin>>a[i];
    }
    for(int i=0 ; i<n; i++){
        cin>>b[i];
    }
    for(int i=0 ; i<n; i++){
        int temp=0;
        for(int j=0 ; j<n; j++){
            int num;
            if(j+i>=n){
                num=j+i-n;
            }else{
                num=j+i;
            }
            if(a[num]==b[j]){
                temp++;
            }
        }
        ans=max(ans, temp);
    }
    cout<<ans;
}