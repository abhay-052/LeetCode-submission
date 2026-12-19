class Solution {
public:
    vector<int> beautifulIndices(string s, string a, string b, int m) {
        vector<int> x,y,z;int j=0,k=0;
        for(int i=0;i<s.length();i++){
            if(i+a.length()<=s.length()&&s.substr(i,a.length())==a){
                x.push_back(i);
            }
            if (i+b.length()<=s.length()&&s.substr(i,b.length())==b){
                y.push_back(i);
            }
        }
        for(int i=0;i<x.size();i++){
            for(int l=0;l<y.size();l++){
                if(abs(x[i]-y[l])<=m) {
                    z.push_back(x[i]);
                    l=y.size();
                }
            }
        }
        return z;
    }
};