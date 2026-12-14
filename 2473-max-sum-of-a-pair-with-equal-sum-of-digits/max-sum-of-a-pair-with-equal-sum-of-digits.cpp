class Solution {
public:
    int maximumSum(vector<int>& nums) {
        int n=nums.size();
        unordered_map<int,int> m;
        int ans=-1;
        for(int i=0;i<n;i++){
            int a=nums[i],sum=0;
            while(a>0){
                sum+=a%10;
                a/=10;
            }
            if(m.count(sum)!=0){
                ans=max(ans,m[sum]+nums[i]);
                m[sum]=max(m[sum],nums[i]);

            }
            else{
                m[sum]=nums[i];
            }
        }
        return ans;
    }
};