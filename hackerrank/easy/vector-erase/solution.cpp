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
   int k,a,b;
   cin>>k;
   cin>>a>>b;
   
   p.erase(p.begin()+k-1);
   p.erase(p.begin()+a-1,p.begin()+b-1);
   cout<<p.size()<<endl;
   for(auto k:p)
   cout<<k<<" ";
}
