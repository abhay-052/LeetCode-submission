class Solution {
public:
    int maxScore(vector<int>& nums) {
        int n=nums.size();long long p=0,ans=0;
        sort(nums.begin(),nums.end());
        for(int i=n-1;i>=0;i--){
            p+=nums[i];
            if(p>0) ans++;
            else return ans;
        }
        return ans;
    }
};