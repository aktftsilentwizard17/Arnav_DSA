class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        //As 1D resultant array would be sorted, apply conversion from 2D to 1D
        int m = matrix.size();
        int n = matrix[0].size();
        int total = m*n;
        int left = 0;
        int right = total - 1;

        while(left<=right){
            int mid = left+(right-left)/2;
            int row = mid/n;
            int col = mid%n;
            int midval = matrix[row][col];
            if(midval==target){
                return true;
            }
            else if(midval<target){
                left=mid+1;
            }
            else{
                right=mid-1;
            }
        }

        return false;
    }
};