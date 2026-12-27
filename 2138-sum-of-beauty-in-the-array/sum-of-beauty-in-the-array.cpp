class Solution {
public:
    int sumOfBeauties(vector<int>& nums) {
        int n=nums.size();
        vector<int> p(n);p[0]=nums[0];
        for(int i=1;i<n;i++){
            p[i]=max(p[i-1],nums[i]);
        }
        vector<int> s(n);s[n-1]=nums[n-1];
        for(int i=n-2;i>=0;i--){
            s[i]=min(s[i+1],nums[i]);
        }
        int ans=0;
        for(int i=1;i<n-1;i++){
            if(nums[i]>p[i-1]&&nums[i]<s[i+1]) ans+=2;
            else if(nums[i]>nums[i-1]&&nums[i]<nums[i+1]) ans+=1;
            
        }
        return ans;
    }
};