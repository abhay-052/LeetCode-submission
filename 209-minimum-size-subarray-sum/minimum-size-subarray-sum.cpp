class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int n=nums.size(),ans=INT_MAX,j=0,a=0;
        for(int i=0;i<n;i++){
            a+=nums[i];
            while(j<=i&&a>=target){
                ans=min(ans,i-j+1);
                a-=nums[j];
                j++;
            }
        }
        if(ans==INT_MAX) return 0;
        return ans;
    }
};