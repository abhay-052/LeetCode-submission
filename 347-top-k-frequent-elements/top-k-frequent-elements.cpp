class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int n=nums.size();unordered_map<int,int> m;
        for(int i=0;i<n;i++){
            m[nums[i]]++;
        }
        vector<pair<int,int>> v;
        for(auto p:m){
            v.push_back({p.second,p.first});
        }
        sort(v.begin(),v.end());reverse(v.begin(),v.end());
        vector<int> ans;
        for(int i=0;i<k;i++){
            ans.push_back(v[i].second);
        }
        return ans;
    }
};