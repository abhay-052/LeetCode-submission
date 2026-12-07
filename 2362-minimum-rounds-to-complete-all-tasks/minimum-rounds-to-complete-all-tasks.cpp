class Solution {
public:
    int minimumRounds(vector<int>& tasks) {
        unordered_map<int,int> m;int ans=0;
        int n=tasks.size();
        for(int i=0;i<n;i++){
            m[tasks[i]]++;
        }
        for(auto pair:m){
            if(pair.second==1)return -1;
            else{
                ans+=(pair.second)/3;
            }
            if(pair.second%3==1||pair.second%3==2) ans+=1;
        }
        return ans;
    }
};