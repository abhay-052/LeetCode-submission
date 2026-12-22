class Solution {
public:
    int minRectanglesToCoverPoints(vector<vector<int>>& points, int w) {
        int n=points.size(),ans=1;
        sort(points.begin(),points.end());
        int a=points[0][0];
        for(int i=0;i<n;i++){
            if(points[i][0]-a>w){
                a=points[i][0];
                ans++;
            }
        }
        return ans;
    }
};