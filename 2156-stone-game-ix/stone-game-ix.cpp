class Solution {
public:
    bool stoneGameIX(vector<int>& nums) {
        int n=nums.size(),a=0,b=0,c=0;
        for(int i=0;i<n;i++){
            nums[i]=nums[i]%3;
            if(nums[i]==1) a++;
            if(nums[i]==2) b++;
            if(nums[i]==0) c++;
        }
       
        if(c%2==0) return a>=1&&b>=1;
        return abs(a-b)>2;
    }
};