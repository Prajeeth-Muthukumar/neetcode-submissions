class Solution {
public:
    void dfs(vector<vector<char>>& board, int i, int j){
        board[i][j] = 'A';
        if(i > 0 && board[i-1][j] == 'O') dfs(board, i-1, j);
        if(i+1 < board.size() && board[i+1][j] == 'O') dfs(board, i+1, j);
        if(j > 0 && board[i][j-1] == 'O') dfs(board, i, j-1);
        if(j+1 < board[0].size() && board[i][j+1] == 'O') dfs(board, i, j+1);
    }
    void solve(vector<vector<char>>& board) {
        int m = board.size(), n = board[0].size();
        for(int i = 0; i < n; i++){
            if(board[0][i] == 'O')dfs(board, 0, i);
            if(board[m-1][i] == 'O')dfs(board, m-1, i);
        }
        for(int i = 1; i < m-1; i++){
            if(board[i][0] == 'O') dfs(board, i, 0);
            if(board[i][n-1] == 'O') dfs(board, i, n-1);
        }

        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                if(board[i][j] == 'O') board[i][j] = 'X';
                if(board[i][j] == 'A') board[i][j] = 'O';
            }
        }
    }
};