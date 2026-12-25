class Solution {
public:
    int trap(vector<int>& height) {
        int n=height.size();
        vector<int>a(n);
        vector<int>c(n);
        a[0]=height[0];
        c[n-1]=height[n-1];
        for(int i=1;i<n;i++){
            a[i]=max(height[i],a[i-1]);
        }
        for(int i=n-2;i>=0;i--){
            c[i]=max(height[i],c[i+1]);
        }long long ans=0;
        for(int i=0;i<n;i++){
            ans+=min(a[i],c[i])-height[i];
        }
        return ans;
    }
};