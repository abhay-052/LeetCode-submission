class Solution {
public:
    string findCommonResponse(vector<vector<string>>& r) {
        int n=r.size();
        unordered_map<string,int>m;
        for(int i=0;i<n;i++){
            unordered_set<string> s;
            for(int j=0;j<r[i].size();j++){
                s.insert(r[i][j]);
            }
            for(auto p:s){
                m[p]++;
            }
        }
        int a=0;string ans="";
        for(auto p:m){
            if(p.second>a){
                ans=p.first;
                a=p.second;
            }
            if(p.second==a&&p.first<ans) ans=p.first;
        }
        return ans;
    }
};