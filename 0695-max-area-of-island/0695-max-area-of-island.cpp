class Solution {
public:
    int dfs(vector<vector<int>>&grid,int r,int c){
        int m=grid.size(),n=grid[0].size();
        if(r<0||r>=m||c<0||c>=n||grid[r][c]<=0){
            return 0;
        }
        grid[r][c]=-1;
        return 1+dfs(grid,r+1,c)+dfs(grid,r-1,c)+dfs(grid,r,c+1)+dfs(grid,r,c-1);
    }

    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int maxarea=0;
        for(int i=0;i<grid.size();i++){
            for(int j=0;j<grid[0].size();j++){
                if(grid[i][j]==1){
                    maxarea=max(maxarea,dfs(grid,i,j));
                }
            }
        }
        return maxarea;
    }
};