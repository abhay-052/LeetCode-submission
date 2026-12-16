class Solution {
public:
    bool partitionArray(vector<int>& nums, int k) {
        int n=nums.size();
        if(n%k!=0) return false;
        unordered_map<int,int> ans;
        for(int i=0;i<n;i++){
            ans[nums[i]]++;
            if(ans[nums[i]]>(n/k)) return false;
        }
        return true;
    }
};