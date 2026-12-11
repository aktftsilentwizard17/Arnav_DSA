class Solution {
private:
    bool solve(vector<vector<char>>& board, const string &word,int r,int c,int idx){
        if(idx==word.size()) return true;
        if (r < 0 || r >= board.size() || c < 0 || c >= board[0].size() || board[r][c] != word[idx]){
            return false;
        }

        //mark as visited
        char temp = board[r][c];
        board[r][c] = '#';
        bool found = solve(board,word,r+1,c,idx+1)||solve(board,word,r-1,c,idx+1)||solve(board,word,r,c+1,idx+1)||solve(board,word,r,c-1,idx+1);

        //backtrack
        board[r][c]=temp;

        return found;
    }
public:
    bool exist(vector<vector<char>>& board, string word) {
        int rows=board.size();
        int cols=board[0].size();
        for(int i=0;i<rows;i++){
            for(int j=0;j<cols;j++){
                if(solve(board,word,i,j,0)){
                    return true;
                }
            }
        }
        return false;
    }
};