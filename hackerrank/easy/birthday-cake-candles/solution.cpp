#include <bits/stdc++.h>

using namespace std;
int main(){
int n;
cin>>n;

vector<int>p(n);

for(int i=0;i<n;i++){
    cin>>p[i];
}

int candles=0;
auto t=*max_element(p.begin(),p.end());
for(int i=0;i<n;i++){
    if(p[i]==t){
        candles +=1;
    }
}
     cout<<candles;
}
