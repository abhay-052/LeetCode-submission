class Solution {
public:
    int minimumDistance(vector<int>& nums) {
        int n=nums.size(),ans=INT_MAX;
        unordered_map<int,int>m1;
        unordered_map<int,pair<int,int>>m;
        for(int i=0;i<n;i++){
            m1[nums[i]]++;
            if(m1[nums[i]]==1)m[nums[i]].first=i;
            else if(m1[nums[i]]==2)m[nums[i]].second=i;
            else{
                ans=min(ans,2*(i-m[nums[i]].first));
                m[nums[i]].first=m[nums[i]].second;
                m[nums[i]].second=i;
            }
        }
        return ans==INT_MAX?-1:ans;
    }
};