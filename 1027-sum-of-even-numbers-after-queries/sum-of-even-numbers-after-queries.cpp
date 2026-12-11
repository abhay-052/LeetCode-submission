class Solution {
public:
    vector<int> sumEvenAfterQueries(vector<int>& nums, vector<vector<int>>& queries) {
        vector<int> ans;
        int n=nums.size();long long sum=0;
        for(int i=0;i<n;i++){
            if(nums[i]%2==0)sum+=nums[i];
        }
        int m=queries.size();
        for(int i=0;i<m;i++){
           
            int y= nums[queries[i][1]];
            nums[queries[i][1]]+=queries[i][0];
            if( nums[queries[i][1]]%2==0&&y%2==0) {sum+=queries[i][0];}
            if( nums[queries[i][1]]%2==0&&y%2!=0) {sum+=nums[queries[i][1]];}
             if(nums[queries[i][1]]%2!=0&&y%2==0)
                sum-=y;
            
            ans.push_back(sum);
            
        }
        return ans;
    }
};