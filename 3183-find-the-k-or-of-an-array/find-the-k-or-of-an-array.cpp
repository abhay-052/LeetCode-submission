class Solution {
public:
    int findKOr(vector<int>& nums, int k) {
        vector<int> a(32);
        for(int i=0;i<nums.size();i++){
            int b=0;
            while(nums[i]>0){
                if(nums[i]%2==1)a[b]++;b++;
                nums[i]/=2;
            }
        }long long ans=0,j=1;
        for(int i=0;i<32;i++){
            if(a[i]>=k) ans=ans+j;
            j*=2;
        }
        return ans;
    }
};