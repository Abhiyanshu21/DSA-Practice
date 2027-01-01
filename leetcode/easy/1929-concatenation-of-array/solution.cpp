class Solution {
public:

    vector<int> getConcatenation(vector<int>& p){
        int n = p.size();


    for(int i=0;i<n;i++){
        p.push_back(p[i]);
    }
    return p;
    }
};