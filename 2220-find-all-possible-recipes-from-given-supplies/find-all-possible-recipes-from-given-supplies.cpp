class Solution {
public:
    vector<string> findAllRecipes(vector<string>& r, vector<vector<string>>& ing, vector<string>& s) {
        vector<string> ans;
        int n=r.size();
        int m=s.size();
        unordered_map<string,int> m1;
        for(int i=0;i<m;i++){
            m1[s[i]]++;
        }
        for(int i=0;i<n;i++){
            
            for(int j=0;j<n;j++){
                if(m1[r[j]]>0) continue;
                int a=0;
                for(int k=0;k<ing[j].size();k++){
                    if(m1[ing[j][k]]>0) a++;
                    if(a==ing[j].size()) {m1[r[j]]++;ans.push_back(r[j]);}
                }
            }
        }
        return ans;
    }
};