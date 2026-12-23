class Solution {
public:
    int numberOfArithmeticSlices(vector<int>& nums) {
        int n=nums.size(),ans=0;
        for(int i=0;i<n;i++){
            for(int j=i+2;j<n;j++){
                if(nums[j]-nums[j-1]==nums[j-1]-nums[j-2]) ans++;
                else break;
            }
        }
        return ans;
    }
};