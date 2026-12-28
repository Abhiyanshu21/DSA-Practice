#include <bits/stdc++.h>

using namespace std;

int main(){
    int n;
    cin>>n;
    vector<long long>p(n);
    
    
    
    for(int i=0;i<n;i++){
        cin>>p[i];
    }
    
    long sum=0;
    for(long long i=0;i<n;i++){
        sum+=p[i];
    }
    cout<<sum;
}
