class Solution {
public:
    int minOperations(string s) {
        int n=s.length();
        vector<bool> v(26,false);
        for(int i=0;i<n;i++){
            if(v[s[i]-'a']==false) v[s[i]-'a']=true;
        }
        int ans=0,a=0;
        for(int i=1;i<26;i++){
            if(v[i]==true&&a==0){
                a=i;
            }
            if(v[i]==true){
                ans+=i-a;
                a=i;
            }
        }
        if(a==0) return a;
        ans+=26-a;
        return ans;
    }
};