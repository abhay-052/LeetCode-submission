class Solution {
public:
    int minimumPushes(string word) {
        int n=word.length();
        unordered_map<char,int> m;
        for(int i=0;i<n;i++){
            m[word[i]]++;
        }
        vector<int> a;
        for(auto pair:m){
            a.push_back(pair.second);
        }
        sort(a.begin(),a.end()); reverse(a.begin(),a.end());
        int ans=0;
        for(int i=0;i<a.size();i++){
            if(i>=0&&i<=7) ans+=a[i];
            if(i>=8&&i<=15) ans+=(2*a[i]);
            if(i>=16&&i<=23) ans+=(3*a[i]);
             if(i>23) ans+=(4*a[i]); 
        }
        return ans;
    }
};