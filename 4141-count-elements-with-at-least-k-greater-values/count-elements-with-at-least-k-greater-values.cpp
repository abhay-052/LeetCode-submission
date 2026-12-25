class Solution {
public:
    int countElements(vector<int>& nums, int k) {
        sort(nums.begin(),nums.end());
        int n=nums.size();int a=0;
        if(k==0) return n;
        for(int i=n-1;i>=0;i--){
            while(i>0&&nums[i]==nums[i-1]){
                a+=1;
                i--;
            }
            a+=1;
            if(a>=k) return nums.size()-a;
        }
        return 0;
    }
};