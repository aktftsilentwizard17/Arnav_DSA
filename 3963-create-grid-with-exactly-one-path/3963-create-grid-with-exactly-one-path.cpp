class Solution {
public:
    vector<string> createGrid(int m, int n) {
        //initialize mxn grid filled with #
        vector<string> grid(m,string(n,'#'));

        //set top row to '.'
        for(int i=0;i<n;i++){
            grid[0][i]='.';
        }

        //set rightmost col to '.'
        for(int i=0;i<m;i++){
            grid[i][n-1]='.';
        }

        return grid;
    }
};