class Solution {
public:
    vector<vector<int>> onesMinusZeros(vector<vector<int>>& grid) {
        int n=grid.size(),m=grid[0].size();
        vector<vector<int>> ans(n,vector<int> (m));
        vector<int> a,b;
        for(int i=0;i<n;i++){
            int x=0;
            for(int j=0;j<m;j++){
                if(grid[i][j]==1) x++;
            }
            a.push_back(x);
        }
        for(int i=0;i<m;i++){
            int x=0;
            for(int j=0;j<n;j++){
                if(grid[j][i]==1) x++;
            }
            b.push_back(x);
        }
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                ans[i][j]=2*a[i]+2*b[j]-n-m;
            }
        }
        return ans;
    }
};