#include<iostream>
#include<vector>
#include<utility>
#include<set>
#include<map>
using namespace std;

vector<int> f(200000), s(200000);
map<int , int> v[200001];

int main(){
    int n , m;
    int a, b;
    cin>>n>>m;
    for(int i=0 ; i<m; i++){
        cin>>a>>b;
        f[a]++;
        s[a]++;
        v[a][b]++;
    }
    set<pair<int, int>> q;
    for(int j=1; j<=n; j++){
        q.insert(make_pair(-f[j], j));
    }
    for(int k=1 ; k<=n ; k++){
        q.erase(make_pair(-f[k], k));
        for(auto&p : v[k]){
            q.erase(make_pair(-f[p.first], p.first ));
            f[p.first]+=p.second;
            q.insert(make_pair(-f[p.first], p.first));
        }
        cout<<q.begin()->second<<endl;  
        q.insert(make_pair(-f[k],k));
        for(auto&d : v[k]){
            q.erase(make_pair(-f[d.first], d.first));
            f[d.first] -= d.second;
            q.insert(make_pair(-f[d.first], d.first));
        }
    }
}