class Solution {
public:
    bool makeEqual(vector<string>& words) {
        if(words.size()==1) return true;
        int n=words.size();unordered_map<int,int> m;
        for(int i=0;i<n;i++){
            for(int j=0;j<words[i].length();j++){
                m[words[i][j]]++;
            }
        }
        for(auto p:m){
            if(p.second%n==0) continue;
            else return false;
        }
        return true;
    }
};