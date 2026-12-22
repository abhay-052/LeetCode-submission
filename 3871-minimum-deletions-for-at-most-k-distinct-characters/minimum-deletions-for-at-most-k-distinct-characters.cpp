class Solution {
public:
    int minDeletion(string s, int k) {
        int n=s.length();
        unordered_map<int,int> m;
        for(int i=0;i<n;i++){
            m[s[i]]++;
        }
        vector<int> x;
        for(auto p:m){
            x.push_back(p.second);

        }
        if(x.size()<=k) return 0;
        int ans=0;
        sort(x.begin(),x.end());
        for(int i=0;i<x.size()-k;i++){
            ans+=x[i];
        }
        return ans;
    }
};