class Solution {
public:
    int waysToSplitArray(vector<int>& nums) {
        int n=nums.size();
       long long a=0,b=0,c=0;
        for(int i=0;i<n;i++){
            a+=nums[i];
        }
        for(int i=0;i<n-1;i++){
            b+=nums[i];
            if(b>=(a-b)) c++;
        }
        return c;
    }
};