#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;

    vector<int> p(n);

    for(int i=0; i<n; i++){
        cin >> p[i];
    }

    int q;
    cin >> q;

    for(int i=0; i<q; i++){
        int x;
        cin >> x;

        auto t = lower_bound(p.begin(), p.end(), x);

        int pos = t - p.begin() + 1;

        if(t != p.end() && *t == x){
            cout << "Yes " << pos << endl;
        }
        else{
            cout << "No " << pos << endl;
        }
    }

    return 0;
}
