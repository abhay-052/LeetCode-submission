class Solution {
public:
    long long maximumTotalSum(vector<int>& m) {
        sort(m.begin(),m.end());
        int n=m.size();
        long long ans=0;
        ans+=m[n-1];
        for(int i=n-2;i>=0;i--){
            m[i]=min(m[i],m[i+1]-1);
            if(m[i]==0) return -1;
            ans+=m[i];
        }
        return ans;
    }
};