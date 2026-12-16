class Solution {
public:
    int maximumBeauty(vector<int>& nums, int k) {
        int n=nums.size();
        sort(nums.begin(),nums.end());
        int i=0,j=0,ans=0,a=0;
        while(j<n){
            if(nums[j]-nums[i]<=2*k) {a++;j++;}
            else{
                ans=max(a,ans);
                a-=1;i++;
            }

        }
        return max(ans,a);
    }
};