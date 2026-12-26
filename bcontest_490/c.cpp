#include<iostream>
using namespace std;

int main(){
    int w;
    cin>>w;
    vector<int> first(w), second(w);
    for(int i=0 ; i<w; i++){
        char p;
        cin>>p;
        if(p=='.'){
            first[i]=0;
        }else{
            first[i]=1;
        }
    }
    for(int i=0 ; i<w; i++){
        char p;
        cin>>p;
        if(p=='.'){
            second[i]=0;
        }else{
            second[i]=1;
        }
    }
    
}