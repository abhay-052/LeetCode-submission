class Solution {
public:
    bool checkPrimeFrequency(vector<int>& nums) {
        int n=nums.size();unordered_map<int,int> m;
        for(int i=0;i<n;i++){
            m[nums[i]]++;
        }
        for(auto pair:m){
            int a=pair.second,y=0;
            if(pair.second==2||pair.second==3) return true;
            for(int i=1;i<=pair.second;i++){
                if(a%i==0) y++;
            }
            if(y==2)return true;
        }
        return false;
    }
};