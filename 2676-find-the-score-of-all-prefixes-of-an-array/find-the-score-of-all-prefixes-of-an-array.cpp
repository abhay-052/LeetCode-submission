class Solution {
public:
    vector<long long> findPrefixScore(vector<int>& nums) {
        vector<long long> ans;
        int ma=nums[0];
        int n=nums.size();
        ans.push_back(nums[0]+nums[0]);
        for(int i=1;i<n;i++){
            ma=max(ma,nums[i]);
            ans.push_back(ma+nums[i]+ans[i-1]);

        }
        return ans;
    }
};