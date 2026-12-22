#include <iostream>
#include <iomanip>
#include <cstdio>
using namespace std;

int main() {
    int n;
    long a;
    char e;
    float r;
    double t;
    
    cin>>n>>a>>e>>r>>t;
    
    cout<<n<<endl;
    cout<<a<<endl;
    cout<<e<<endl;
   cout<<fixed<<setprecision(3)<<r<<endl;
   cout<<fixed<<setprecision(9)<<t<<endl;
    return 0;
}
