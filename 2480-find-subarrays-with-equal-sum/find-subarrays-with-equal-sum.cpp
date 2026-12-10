class Solution {
public:
    bool findSubarrays(vector<int>& nums) {
        int n=nums.size();unordered_map<int,int> m;
        for(int i=0;i<n-1;i++){
            int a=nums[i]+nums[i+1];
            m[a]++;
            if(m[a]>=2) return true;
        }
        return false;
    }
};