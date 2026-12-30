class Solution {
public:
    int countMatchingSubarrays(vector<int>& nums, vector<int>& pattern) {
        int n=nums.size(),m=pattern.size(),ans=0;
        for(int i=0;i<n-m;i++){
            for(int j=i;j<m+i;j++){
                if(pattern[j-i]==1&&nums[j+1] > nums[j]) {
                    if(j==m+i-1) ans++;
                }
                else if(pattern[j-i]==0&&nums[j+1]==nums[j]) {
                    if(j==m+i-1) ans++;
                }
                else if(pattern[j-i]==-1&&nums[j + 1] < nums[j]) {
                    if(j==m+i-1) ans++;
                }
                else break;
            }
        }
        return ans;
    }
};