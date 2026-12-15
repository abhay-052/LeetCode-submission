class Solution {
public:
    int countMajoritySubarrays(vector<int>& nums, int target) {
        int n=nums.size(),ans=0;
        for(int i=0;i<n;i++){
            int a=0;
           
            for(int j=i;j<n;j++){
               
                if(nums[j]==target) a++;
                 if(a>(j-i+1)/2) ans++;
            }
           
        }
        return ans;
    }
};