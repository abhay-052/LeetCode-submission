class Solution {
public:
    vector<int> rotateElements(vector<int>& nums, int k) {
        int n=nums.size(),a=0;vector<int> x;
        for(int i=0;i<n;i++){
            if(nums[i]>=0) {
                a++;
                x.push_back(nums[i]);
            }
        }
        if(a==0)return nums;
        k=k%a;int y=0;
        reverse(x.begin(),x.end());
        reverse(x.begin(),x.begin()+a-k);
        reverse(x.begin()+a-k,x.end());
        for(int i=0;i<n;i++){
            if(nums[i]>=0) {
                nums[i]=x[y];
                y++;
            }
        }
        return nums;
    }
};