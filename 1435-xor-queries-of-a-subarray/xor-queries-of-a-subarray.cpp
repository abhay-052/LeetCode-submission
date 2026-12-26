class Solution {
public:
    vector<int> xorQueries(vector<int>& arr, vector<vector<int>>& queries) {
        vector<int> ans;
        vector<int> p(arr.size());
        int n=arr.size();p[0]=arr[0];
        for(int i=1;i<n;i++){
            p[i]=p[i-1]^arr[i];
        }
        for(int i=0;i<queries.size();i++){
            int a=queries[i][0];
            int b=queries[i][1];
            if(a==0){
                ans.push_back(p[b]);
            }
            else{
                ans.push_back(p[b]^p[a-1]);
            }
        }
        return ans;
    }
};