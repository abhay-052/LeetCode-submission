class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int n=matrix.size(),m=matrix[0].size();
        int i=0;
        while(i<n){
            int mid=i+(n-i)/2;
            if(matrix[mid][0]==target) return true;
            if(matrix[mid][0]<target) i=mid+1;
            if(matrix[mid][0]>target) n=mid;
        }
        i=i-1;
        if(i<0) return false;
        int j=0;
        while(j<m){
            int mid=j+(m-j)/2;
            if(matrix[i][mid]==target) return true;
            if(matrix[i][mid]<target) j=mid+1;
            if(matrix[i][mid]>target) m=mid;
        }
        return false;
    }
};