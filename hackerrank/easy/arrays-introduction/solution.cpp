#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    
    vector<int>p(n);
    
    for(int i=0;i<n;i++){
        cin>>p[i];
    }
    
    for(int i=p.size()-1;i>=0;i--){
        cout<<p[i]<<" ";
    }
}
