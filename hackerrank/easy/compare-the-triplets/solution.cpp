#include <bits/stdc++.h>
using namespace std;
int main(){
    int n=3;
    
    vector<int>a(n);
    vector<int>b(n);
    
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    for(int i=0;i<n;i++){
        cin>>b[i];
    }
    
    int alice=0;
    int bob=0;
    
    for(int i=0;i<n;i++){
        if(a[i]>b[i]){
            alice+=1;

        }
        if(a[i]<b[i]){
            bob+=1;

        }
        else{
            continue;
        }
    }
    
    cout<<alice<<" "<<bob;
    
}
