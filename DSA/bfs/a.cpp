#include<iostream>
using namespace std;

bool check(int v , int u,){
    if(v<=10 && u<=10) return true;
    else return false;
}

int main(){
    int x, y ;
    cin>>x>>y;
    vector<pair<int , int>> a;
    int s[10][10]=(0);
    a[0]=make_pair(x, y);
    for(int i=1; i<4 ; i++){
        int prev=i-1;
        for(int j=1; j<a[prev].size(); j++){
            int v=a[i].first-1;
            int u=a[i].second;
            if(check(v , u)){
                a[i]=push_back(make_pair(v , u));
            }
            int v=a[i].first+1;
            int u=a[i].second;
            if(check(v , u)){
                a[i]=push_back(make_pair(v , u));
            }
            int v=a[i].first;
            int u=a[i].second-1;
            if(check(v , u)){
                a[i]=push_back(make_pair(v , u));
            }
            int v=a[i].first;
            int u=a[i].second+1;
            if(check(v , u)){
                a[i]=push_back(make_pair(v , u));
            }
        }
    }
}