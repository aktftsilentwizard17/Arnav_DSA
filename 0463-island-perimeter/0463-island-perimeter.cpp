class Solution {
public:
    int perimeter=0;
    bool dfs(vector<vector<int>>&grid,int r,int c){
        int m=grid.size(),n=grid[0].size();

        //out of bounds or water-> contributes 1 to perimeter
        if(r<0||r>=m||c<0||c>=n||grid[r][c]==0){
            return true;
        }

        //already visited->internal land, contributes 0
        if(grid[r][c]==-1){
            return false;
        }

        //mark current land as visited
        grid[r][c]=-1;
        perimeter+=dfs(grid,r+1,c);
        perimeter+=dfs(grid,r-1,c);
        perimeter+=dfs(grid,r,c+1);
        perimeter+=dfs(grid,r,c-1);

        return false;
    }
    int islandPerimeter(vector<vector<int>>& grid) {
        for(int i=0;i<grid.size();i++){
            for(int j=0;j<grid[0].size();j++){
                if(grid[i][j]==1){
                    dfs(grid,i,j);
                    return perimeter;//as only 1 island
                }
            }
        }
        return 0;
    }
};