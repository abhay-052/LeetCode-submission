class Solution {
public:
    bool isGoodArray(vector<int>& nums) {
        int a=nums[0],n=nums.size();
        for(int i=0;i<n;i++){
            a=gcd(a,nums[i]);
            if(a==1) return true;
        }
        return false;
    }
};