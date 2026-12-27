class Solution {
public:
    long long maximumTripletValue(vector<int>& nums) {
        long long ans=0;
        int n=nums.size();
        vector<int> p(n);p[0]=nums[0];
        for(int i=1;i<n;i++){
            p[i]=max(nums[i],p[i-1]);
        }
        vector <int> s(n);s[n-1]=nums[n-1];
        for(int i=n-2;i>=0;i--){
            s[i]=max(nums[i],s[i+1]);
        }
        for(int i=1;i<n-1;i++){
            long long a=(long long)(p[i-1]-nums[i])*s[i+1];
            if(ans<a){
                ans=a;
            }
        }
        return ans;
    }
};