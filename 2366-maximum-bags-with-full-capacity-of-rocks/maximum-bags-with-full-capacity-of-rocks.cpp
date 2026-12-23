class Solution {
public:
    int maximumBags(vector<int>& c, vector<int>& r, int a) {
        int n=c.size();
        vector<int> ans;
        for(int i=0;i<n;i++){
            ans.push_back(c[i]-r[i]);
        }
        sort(ans.begin(),ans.end());
        for(int i=0;i<n;i++){
            if(ans[i]>0) {
                a-=ans[i];
            
            if(a==0) return i+1;
            if(a<0) return i;}
        }
        return n;
    }
};