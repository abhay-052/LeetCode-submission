class Solution {
public:
    int minimumLevels(vector<int>& possible) {
        int n=possible.size();
        int a=0;
        for(int i=0;i<n;i++){
            if(possible[i]==1) a+=1;
            else a-=1;
        }int b=0,c=0;
        for(int i=0;i<n-1;i++){
            if(possible[i]==1){
                b+=1;c=a-b;
            }
            else{
                b-=1;c=a-b;
            }
            if(b>c) return i+1;
        }
        return -1;
    }
};