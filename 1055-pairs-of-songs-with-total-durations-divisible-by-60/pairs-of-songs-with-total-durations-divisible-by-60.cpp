class Solution {
public:
    int numPairsDivisibleBy60(vector<int>& time) {
        unordered_map<int,long long> m;int n=time.size();
        for(int i=0;i<n;i++){
            time[i]=time[i]%60;
            m[time[i]]++;
        }long long ans=0;
        for(auto pair:m){
            int a=pair.first;
           if(a==0||a==30) continue;
            if(m.count(60-a)!=0){
               
                long long c=(long long)m[a]*m[60-a];
                ans+=c;
            }
        }
        ans=(long long)ans/2+(long long)(m[0]*(m[0]-1)/2)+(long long)(m[30]*(m[30]-1)/2);
        return (ans);
    }
};