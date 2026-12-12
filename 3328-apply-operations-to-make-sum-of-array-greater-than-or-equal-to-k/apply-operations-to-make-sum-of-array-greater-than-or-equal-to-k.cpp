class Solution {
public:
    int minOperations(int k) {
        int a=k,ans=INT_MAX,i=1;
        while(i<=a){
            if(k%i!=0) ans=min(ans,k/i+i-1);
            else{ans=min(ans,k/i-1+i-1);}
            i++;
        }
        return ans;
    }
};