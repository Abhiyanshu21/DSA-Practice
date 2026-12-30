#include <bits/stdc++.h>

using namespace std;

int main(){
    int n;
    cin>>n;
    
    vector<int>p(n);
    
    for(int i=0;i<n;i++){
        cin>>p[i];
    }
    
    double pos=0;
    double neg=0;
    double zero=0;
    for(auto k:p){
        if(k>0){
            pos+=1;
        }
        else if(k<0){
            neg+=1;
        }
        else{
            zero+=1;
        }
    }
    
    
    cout<<pos/n<<endl;
    cout<<neg/n<<endl;
    cout<<zero/n<<endl;
}
