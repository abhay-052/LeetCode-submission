class Solution {
public:
    vector<int> asteroidCollision(vector<int>& a) {
        
        for(int i=1;i<int(a.size());i++){
            
            if(a[i]<0&&a[i-1]>0){
                 if((abs(a[i]) < abs(a[i - 1]))){
                    a.erase(a.begin()+i);i=i-1;
                 }
                 else if(abs(a[i])>abs(a[i-1])){
                    a.erase(a.begin()+i-1);i=i-2;
                 }
                 else{
                    a.erase(a.begin()+i-1,a.begin()+i+1);i=i-2;
                 }
                 if(i<0) i=0;
                
            }
        }
        return a;
    }
};