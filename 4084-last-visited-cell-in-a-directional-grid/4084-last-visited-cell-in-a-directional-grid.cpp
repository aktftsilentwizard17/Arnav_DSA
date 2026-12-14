class Solution {
public:
    vector<int> lastVisitedCell(vector<vector<char>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        vector<vector<bool>> visited(m,vector<bool>(n,false));
        int r=0,c=0;
        visited[r][c]=true;
        while(true){
            int nr=r,nc=c;
            char dir = grid[nr][nc];
            if(dir=='L') nc--;
            if(dir=='R') nc++;
            if(dir=='U') nr--;
            if(dir=='D') nr++;
            if(nr<0||nr>=m||nc<0||nc>=n||visited[nr][nc]){
                break;
            }
            r=nr,c=nc;
            visited[r][c]=true;
        }
        return {r,c};
    }
};