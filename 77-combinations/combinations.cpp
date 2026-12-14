class Solution {
public:
    void com(int n,int k,vector<vector<int>> &ans,vector<int>&a,int b){
        if(a.size()==k){
            ans.push_back({a});
            return;
        }
        for(int i=b;i<=n;i++){
            a.push_back(b);
            b++;
            com(n,k,ans,a,b);
            a.pop_back();
        }
       
    }
    vector<vector<int>> combine(int n, int k) {
        vector<vector<int>> ans;
        vector<int> a;
        int b=1;
        com(n,k,ans,a,b);
        return ans;
    }
};