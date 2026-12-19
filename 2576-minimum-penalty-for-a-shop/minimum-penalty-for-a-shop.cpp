class Solution {
public:
    int bestClosingTime(string customers){
        int n=customers.size(),sum=0;
        for(int i=0;i<n;i++){
            if(customers[i]=='Y') sum++;
        }
        int ans=0;
        int temp=sum;
        for(int i=0;i<n;i++){
            if(customers[i]=='Y') temp--;
            else{
                temp++;
            }
            if(temp<sum){
                ans=i+1;
                sum=temp;
            }
        }
        return ans;
   }
};