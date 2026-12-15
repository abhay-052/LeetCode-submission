class Solution {
public:
    int maxSubarrayLength(vector<int>& nums, int k) {
        int n=nums.size();
        unordered_map<int,int> m; int ans=0; int a=0;
        for(int i=0;i<n;i++){
            m[nums[i]]++;
            while(m[nums[i]]>k){
                m[nums[a]]--;
                a++;
            }
            ans=max(i-a+1,ans);
        }
        return ans;
    }
};