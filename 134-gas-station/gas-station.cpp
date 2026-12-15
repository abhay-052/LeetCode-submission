class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int ans=0,curr=0,g=0,c=0;
        for(int i=0;i<gas.size();i++){
            g+=gas[i];
            c+=cost[i];
            curr+=gas[i]-cost[i];
            if(curr<0){
                curr=0;
                ans=i+1;
            }
        }
        if(g<c) return -1;
        return ans;
    }
};