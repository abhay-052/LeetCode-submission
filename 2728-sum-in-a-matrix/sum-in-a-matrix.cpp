class Solution {
public:
    int matrixSum(vector<vector<int>>& nums) {
        for(auto& r:nums)sort(r.begin(),r.end());
        int n=nums.size(),ans=0;
        for(int i=0;i<nums[0].size();i++){
            int ma=nums[0][i];
            for(int j=0;j<n;j++){
                ma=max(nums[j][i],ma);
            }
            ans+=ma;
        }
        return ans;
    }
};