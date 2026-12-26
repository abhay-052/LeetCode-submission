class Solution {
public:
    vector<int> findLonely(vector<int>& nums) {
        vector<int> ans;
        int n=nums.size();
        unordered_map<int,int>m;
        for(int i=0;i<n;i++){
            m[nums[i]]++;
        }
        for(auto p:m){
            if(p.second==1&&m.count(p.first+1)==0&&m.count(p.first-1)==0) ans.push_back(p.first);
        }
        return ans;
    }
};