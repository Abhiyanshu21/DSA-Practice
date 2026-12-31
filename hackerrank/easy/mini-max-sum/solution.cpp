#include<bits/stdc++.h>
using namespace std;
int main(){
    int n=5;
    vector<int>p(n);
    
    for(int i=0;i<n;i++){
        cin>>p[i];
    }
    
    long long min=0;
    long long max=0;
    
    auto t=*max_element(p.begin(),p.end());
    p.erase(find(p.begin(),p.end(),t));
    for(int i=0;i<n-1;i++){
        min +=p[i];
    }
    p.push_back(t);
    auto s=*min_element(p.begin(),p.end());
    p.erase(find(p.begin(),p.end(),s));
    for(int i=0;i<n-1;i++){
        max +=p[i];
    }
    
    cout<<min<<" "<<max;
}
