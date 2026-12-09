class Solution {
public:
    int minSetSize(vector<int>& arr) {
        int n=arr.size();
        unordered_map<int,int> m;
        for(int i=0;i<n;i++){
            m[arr[i]]++;
        }
        vector<int> f;
        for(auto pair:m){
            f.push_back(pair.second);
        }
        sort(f.begin(),f.end());
        int r=0,ans=0;
        for(int i=f.size()-1;i>=0;i--){
            r+=f[i];
            ans++;
            if(r>=n/2) break;
        }
        return ans;
    }
};