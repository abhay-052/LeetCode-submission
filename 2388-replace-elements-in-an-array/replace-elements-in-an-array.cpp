class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> m;
        
        int n=operations.size();
        for(int i=n-1;i>=0;i--){
            if(m[operations[i][1]]!=0)
            m[operations[i][0]]=m[operations[i][1]];
            else  m[operations[i][0]]=operations[i][1];

        }
        int x=nums.size();
        for(int i=0;i<x;i++){
            
            if(m[nums[i]]!=0){
               nums[i]=m[nums[i]];
             
            }
         
        }
        return nums;
    }
};