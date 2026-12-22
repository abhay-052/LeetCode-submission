class Solution {
public:
    string largestWordCount(vector<string>& m, vector<string>& s) {
        unordered_map<string,int>mp;
        int n=s.size();
        int ma=0;
        for(int i=0;i<n;i++){
            int sum=1;
            for(int j=0;j<m[i].length();j++){
                if(m[i][j]==' ') sum++;
            }
            mp[s[i]]+=sum;
            
            ma=max(ma,mp[s[i]]);
        }
        vector<string> v;
        for(auto p:mp){
            if(p.second==ma) v.push_back(p.first);
        }
        sort(v.begin(),v.end());
        return v[v.size()-1];
    }
};