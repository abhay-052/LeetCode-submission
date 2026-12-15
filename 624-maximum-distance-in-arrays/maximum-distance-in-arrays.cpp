class Solution {
public:
    int maxDistance(vector<vector<int>>& a) {
        int n=a.size();int ans=0,mi=a[0][0],ma=a[0].back();
        for(int i=1;i<n;i++){
            ans=max(ans,abs(a[i].back()-mi));
            ans=max(ans,abs(a[i][0]-ma));
            mi=min(mi,a[i][0]);
            ma=max(ma,a[i].back());
        }
        return ans;
    }
};