class Solution {
public:
    vector<bool> checkArithmeticSubarrays(vector<int>& nums, vector<int>& l, vector<int>& r) {
        vector<bool> ans;
        int n=nums.size(),m=l.size();
        for(int i=0;i<m;i++){
            vector<int> a;
            for(int j=l[i];j<=r[i];j++){
                a.push_back(nums[j]);
            }sort(a.begin(),a.end());
            int b=a[1]-a[0];
            for(int j=1;j<=abs(r[i]-l[i]);j++){
                if(a[j]-a[j-1]!=b){ans.push_back(false);j=abs(r[i]-l[i])+1;}
                if(j==abs(r[i]-l[i])) ans.push_back(true);
            }
            
        }
        return ans;
    }
};