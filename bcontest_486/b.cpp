#include<bits/stdc++.h>
#include<algorithm>
#include<vector>
using namespace std;

int main(){
    int n,m;
    cin>>n>>m;
    vector<int> a(n);
    for(int i=0 ; i<n; i++) cin>>a[i];
    while(m>0){
        int player, sub;
        cin>>player>> sub;
        a.erase(remove(a.begin(),a.end(),player), a.end());
        a.push_back(sub);
        m--;
    }
    sort(a.begin(),a.end());
    for(int i=0 ; i<n; i++){
        cout<<a[i]<<" ";
    }
}