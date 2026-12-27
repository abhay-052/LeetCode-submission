class Solution {
public:
    vector<int> getSneakyNumbers(vector<int>& nums) {
        vector<int> ans;
        int n=nums.size();
        for(int i=0;i<n;i++){
            int a=nums[i]%n;
            if(nums[a]>=n){
                ans.push_back(a);
            }
            nums[a]+=n;;

        }
        
        return ans;
    }
};