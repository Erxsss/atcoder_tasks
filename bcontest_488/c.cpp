#include<iostream>
using namespace std;

int main(){
    int n ,lowest_zavsar, prev_ind;
    bool check=true;
    string s;
    cin>>n>>s;
    lowest_zavsar=n-1;
    for(int i=0; i<n; i++){
        int current;
        if(s[i]=='1'){
            if(check){
                prev_ind=i;
                check=false;
            }else{
                current=i-prev_ind;
                if(lowest_zavsar>current && current!=1){
                    lowest_zavsar=current;
                }
                prev_ind=i;
            }
        }
    }
    cout<<lowest_zavsar-1;
}