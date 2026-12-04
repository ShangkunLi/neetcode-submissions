class Solution {
public:
    void solve(vector<vector<char>>& board) {
        int m = board.size();
        int n = board[0].size();

        vector<vector<bool>> onEdge(m, vector<bool>(n, false));
        vector<vector<bool>> visited(m, vector<bool>(n, false));
        for(int j = 0; j < n; j++){
            if(board[0][j] == 'O'){
                dfs(board, 0, j, onEdge, visited);
            }
            if(board[m - 1][j] == 'O'){
                dfs(board, m - 1, j, onEdge, visited);
            }
        }
        for(int i = 0; i < m; i++){
            if(board[i][0] == 'O'){
                dfs(board, i, 0, onEdge, visited);
            }
            if(board[i][n - 1] == 'O'){
                dfs(board, i, n - 1, onEdge, visited);
            }
        }

        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                if(board[i][j] == 'O' && !onEdge[i][j]){
                    board[i][j] = 'X';
                }
            }
        }
    }
private:
    void dfs(vector<vector<char>>& board, int r, int c, vector<vector<bool>>& onEdge, vector<vector<bool>>& visited){
        int m = board.size();
        int n = board[0].size();
        if(r < 0 || r >= m || c < 0 || c >= n || visited[r][c] || board[r][c] != 'O'){
            return;
        }
        onEdge[r][c] = true;
        visited[r][c] = true;
        dfs(board, r - 1, c, onEdge, visited);
        dfs(board, r + 1, c, onEdge, visited);
        dfs(board, r, c - 1, onEdge, visited);
        dfs(board, r, c + 1, onEdge, visited);
    }
};
