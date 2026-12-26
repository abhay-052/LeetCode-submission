class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> ans;
        unordered_map<int,int>m;
        for(int i=0;i<bulbs.size();i++){
            m[bulbs[i]]++;
        }
        for(auto p:m){
            if(p.second%2==1) ans.push_back(p.first);
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};