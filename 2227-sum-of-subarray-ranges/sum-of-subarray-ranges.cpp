class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n=nums.size();
        long long ans=0;
        
        for(int i=0;i<n;i++){
            int mi=INT_MAX,ma=INT_MIN;
            for(int j=i;j<n;j++){
                ma=max(ma,nums[j]);
                mi=min(mi,nums[j]);
                ans+=ma-mi;
            }
        }
        return ans;
    }
};