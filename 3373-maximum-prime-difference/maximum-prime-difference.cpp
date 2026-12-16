class Solution {
public:
    int maximumPrimeDifference(vector<int>& nums) {
        vector<int>m(101,true);m[0]=false;m[1]=false;
        for(int i=2;i<=100;i++){
            if(m[i]==true){
                for(int j=i*i;j<=100;j+=i){
                    m[j]=false;
                }
            }
        }int mi=nums.size(),ma=0,ans=0;;
        for(int i=0;i<nums.size();i++){
            if(m[nums[i]]) {
                mi=min(mi,i);
                ma=max(ma,i);
            }
        }ans=max(ans,ma-mi);
        return ans;
        
    }
};