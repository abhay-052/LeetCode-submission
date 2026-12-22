class Solution {
public:
string con(int n){
    if(n==0) return"0";string s="";
    while(n>0){
        if(n%2==0){
            s="0"+s;
        }
        else{
            s="1"+s;
        }n/=2;
    }
    return s;
}
int d(string s){
    int ans=0, b=1;
    for(int i=s.length()-1;i>=0;i--){
        ans=ans+(s[i]-'0')*b;
        b*=2;
    }
    return ans;
}
    int maxGoodNumber(vector<int>& nums) {
        string a=con(nums[0]),b=con(nums[1]),c=con(nums[2]);
        return max({d(a+b+c),d(a+c+b),d(b+a+c),d(b+c+a),d(c+a+b),d(c+b+a)});

    }
};