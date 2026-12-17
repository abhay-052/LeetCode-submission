class Solution {
public:
    int firstUniqueFreq(vector<int>& nums) {
        int n=nums.size();
        unordered_map<int,int> f,fc;
        for(int i=0;i<n;i++){
            f[nums[i]]++;
        }
        for(auto p:f){
            fc[p.second]++;
        }
        for(int i=0;i<n;i++){
            if(fc[f[nums[i]]]==1) return nums[i];
        }
        return -1;
    }
};