class Solution {
public:
    int findLucky(vector<int>& arr) {
        int n=arr.size();
        int ans=0;unordered_map<int,int> m;
        for(int i=0;i<n;i++){
            m[arr[i]]++;
        }
        for(auto p:m){
            if(p.first==p.second) ans=max(ans,p.second);
        }
        if(ans==0)return -1;
        return ans;
    }
};