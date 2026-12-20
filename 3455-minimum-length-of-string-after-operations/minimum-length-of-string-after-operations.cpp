class Solution {
public:
    int minimumLength(string s) {
        int n=s.length(),ans=0;
        unordered_map<int,int> m;
        for(int i=0;i<n;i++){
            m[s[i]]++;
        }
        for(auto p:m){
            if(p.second>=3&&p.second%2==0) ans+=2;
            if(p.second>=3&&p.second%2!=0) ans+=1;
            if(p.second<3)ans+=p.second;
        }
        return ans;
    }
};