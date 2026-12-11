class Solution {
public:
    vector<int> getMaximumXor(vector<int>& nums, int maximumBit) {
        int n=nums.size();vector<int> ans;long long x=pow(2,maximumBit)-1,y=0^x;
        for(int i=0;i<n;i++){
            y=nums[i]^y;
            ans.push_back(y);
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};