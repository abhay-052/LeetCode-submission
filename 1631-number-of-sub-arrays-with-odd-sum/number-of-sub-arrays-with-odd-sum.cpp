class Solution {
public:
    int numOfSubarrays(vector<int>& arr) {
        int n=arr.size();
        int mod=1e9+7,psum=0,even=1,odd=0,ans=0;
        for(int i=0;i<n;i++){
            psum=(psum+arr[i])%2;
            if(psum==1){
                ans=(ans+even)%mod;
                odd++;
            }
            else{
                ans=(ans+odd)%mod;
                even++;
            }
        }
        return ans;
    }
};