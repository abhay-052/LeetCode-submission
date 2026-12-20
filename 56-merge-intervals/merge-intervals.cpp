class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        vector<vector<int>>ans;
        sort(intervals.begin(),intervals.end());int k=0,n=intervals.size();
        for(int i=0;i<intervals.size();i++){
            k=i;int ma=intervals[i][1];
            while(i<n-1&&ma>=intervals[i+1][0]){
                i++;
                ma=max(ma,intervals[i][1]);
            }
            ans.push_back({intervals[k][0],ma});

        }
        return ans;
    }
};