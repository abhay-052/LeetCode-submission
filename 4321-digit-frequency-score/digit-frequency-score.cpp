class Solution {
public:
    int digitFrequencyScore(int n) {
        unordered_map<int,int> m;
        while(n>0){
            int a=n%10;
            m[a]++;
            n/=10;
        }int ans=0;
        for(auto p:m){
            ans+=p.first*p.second;
        }
        return ans;
    }
};