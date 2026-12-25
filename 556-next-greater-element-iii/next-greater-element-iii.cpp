class Solution {
public:
    int nextGreaterElement(int n) {
        if(n<10) return -1;
        vector<long long> a;
        long long ans=0;
        while(n>0){
            a.push_back(n%10);
            n/=10;
        }int b=-1;
        reverse(a.begin(),a.end());
        for(int i=a.size()-1;i>0;i--){
            if(a[i]>a[i-1]){b=i-1;break;}
            if(i==1) return -1;
            
        }
        for(int i=a.size()-1;i>b;i--){
            if(a[i]>a[b]) {swap(a[i],a[b]);break;}
        }
        reverse(a.begin()+b+1,a.end());
        for(int i=0;i<a.size();i++){
            ans=ans*10+a[i];
        }int x=(pow(2,31)-1);
        
        if(ans>x) return -1;
        return ans;
    }
};