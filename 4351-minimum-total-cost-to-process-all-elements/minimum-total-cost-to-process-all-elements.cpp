class Solution {
public:
    int minimumCost(vector<int>& nums, int d) {
        long long n=nums.size(),ans=0,a=0,b=d,c=0,mod=1e9+7,k=d;
        for(int i=0;i<n;i++){
            if(k>=nums[i]) k-=nums[i];
            else{
                if((nums[i]-k)%b==0) {c+=(nums[i]-k)/b;k+=(nums[i]-k);}
                else {c+=(nums[i]-k)/b+1;k+=(((nums[i]-k)/b+1)*b);}
                k=k-nums[i];
                
            }
        }
        return ((c%mod)*((c+1)%mod)/2%mod)%mod;
    }
};