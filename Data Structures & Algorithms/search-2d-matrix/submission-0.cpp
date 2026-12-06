class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m=matrix.size(), n=matrix[0].size();
        int l=0, r=m-1, row=0;
        while(l<=r){
            int mid=l+(r-l)/2;
            if(target<matrix[mid][0]){
                r=mid-1;
            }
            else if(target>matrix[mid][0]){
                row=mid;
                l=mid+1;
            }
            else return true;
        }
        l=0, r=n-1;
        while(l<=r){
            int mid=l+(r-l)/2;
            if(target<matrix[row][mid]){
                r=mid-1;
            }
            else if(target>matrix[row][mid]){
                l=mid+1;
            }
            else return true;
        }
        return false;
    }
};
