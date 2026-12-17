class Solution {
public:
    int partitionArray(vector<int>& nums, int k) {
        int n=nums.size(),ans=0,a=0,c=0,d=0;
        sort(nums.begin(),nums.end());
        for(int i=0;i<n;i++){
            if(nums[i]-nums[c]>k){
                ans++;
                c=i;
                
            }
            
        }
        return ans+1;
    }
};