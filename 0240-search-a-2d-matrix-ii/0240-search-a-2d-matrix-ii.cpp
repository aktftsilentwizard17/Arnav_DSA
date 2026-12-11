class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target){
        //2d to 1d conversion wont work here, hence direct binary search
        int m = matrix.size();
        int n = matrix[0].size();
        int r = 0;
        int c = n-1;

        while(r<m && c>=0){
            int mid = matrix[r][c];
            if(target==mid) return true;
            else if(mid<target) r++;
            else c--;
        }
        return false;
    }
};