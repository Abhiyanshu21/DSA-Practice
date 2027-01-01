#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;


int main() {
    int n;
    cin>>n;
    
    vector<int>p(n);
    
    for(int i=0;i<n;i++){
        cin>>p[i];
    }   
    
    sort(p.begin(),p.end());
    
    for(auto k:p)
    cout<<k<<" ";
    return 0;
}
