#include<iostream>
using namespace std;
int s[10][10]={0};
bool check(int v , int u){
    if(v<=10 && u<=10 && s[v][u]==0) return true;
    else return false;
}

int main(){
    int x, y ;
    cin>>x>>y;
    vector<pair<int , int>> a[4];
    s[x][y]=1;
    a[0].push_back(make_pair(x,y));
    for(int i=1; i<3 ; i++){
        int prev=i-1;
        int v , u;
        for(int j=0; j<a[prev].size(); j++){
            pair<int , int> current=a[prev][j];
            v=current.first-1;
            u=current.second;
            if(check(v , u)){
                a[i].push_back(make_pair(v , u ));
                s[v][u]=i+1;
            }
            v=current.first+1;
            u=current.second;
            if(check(v , u)){
                a[i].push_back(make_pair(v , u));
                s[v][u]=i+1;
            }
             v=current.first;
             u=current.second-1;
            if(check(v , u)){
                a[i].push_back(make_pair(v , u));
                s[v][u]=i+1;
            }
             v=current.first;
             u=current.second+1;
            if(check(v , u)){
                a[i].push_back(make_pair(v , u));
                s[v][u]=i+1;
            }
        }
    }
    for(int i=0 ; i<10 ; i++){
        for(int j=0 ; j<10 ; j++){
            cout<<s[i][j]<<" ";
        }
        cout<<endl;
    }
}