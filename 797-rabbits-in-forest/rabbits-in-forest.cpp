class Solution {
public:
    int numRabbits(vector<int>& answers) {
        int n=answers.size(),ans=0;
        unordered_map<int,int> m;
        for(int i=0;i<n;i++){
            if(m[answers[i]]==0) {
            m[answers[i]]=answers[i];
            ans+=answers[i]+1;}
            else{
                m[answers[i]]--;
            }
        }
        return ans;
    }
};