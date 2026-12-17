class Solution {
public:
    int maxOperations(vector<int>& nums, int k) {
        int n=nums.size(),ans=0;
        unordered_map<int,int> m;double x=k/2.0;
        for(int i=0;i<n;i++){
            m[nums[i]]++;
            if(m[k-nums[i]]>0&&nums[i]!=x) {
                ans++;
                m[nums[i]]--;
                m[k-nums[i]]--;
            }
        }
        if(k%2==0) ans+=m[x]/2;
        return ans;
    }
};