class Solution {
public:
    int longestMountain(vector<int>& arr) {
        int n=arr.size();
        int ans=0,a=0,b=0;
        for(int i=0;i<n-1;i++){
            if(arr[i]<arr[i+1]){
                if(b>0){
                    ans=max(ans,a+b+1);a=0;b=0;
                }a++;}
            else if(a>0&&arr[i]>arr[i+1]) {b++;}
            else{if(b>0) ans=max(ans,a+b+1);a=0;b=0;}
        }
        if(a>0&&b>0) ans=max(ans,a+b+1);
        return ans;
    }
};