class Solution {
public:
    vector<int> leftRightDifference(vector<int>& nums) {
        vector<int> ans;
        int n=nums.size(),sum=0;
        for(int i=0;i<n;i++){
            sum+=nums[i];
        }int a=0;
         
        for(int i=0;i<n;i++){
            sum-=nums[i];
            
            ans.push_back(abs(a-sum));
            a+=nums[i];
        }
        return ans;
    }
};