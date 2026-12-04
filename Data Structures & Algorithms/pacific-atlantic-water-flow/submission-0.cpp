class Solution {
public:
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        int m = heights.size();
        int n = heights[0].size();
        vector<vector<bool>> pac(m, vector<bool>(n, false));
        vector<vector<bool>> atl(m, vector<bool>(n, false));

        for(int c = 0; c < n; c++){
            dfs(heights, 0, c, 0, pac);
            dfs(heights, m - 1, c, 0, atl);
        }
        for(int r = 0; r < m; r++){
            dfs(heights, r, 0, 0, pac);
            dfs(heights, r, n - 1, 0, atl);
        }
        vector<vector<int>> res;
        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                if(pac[i][j] && atl[i][j]){
                    res.push_back({i, j});
                }
            }
        }
        return res;
    }
private:
    void dfs(vector<vector<int>>& heights, int r, int c, int prevHeight, vector<vector<bool>>& visited){
        int m = heights.size();
        int n = heights[0].size();
        if(r < 0 || r >= m || c < 0 || c >= n || visited[r][c] || heights[r][c] < prevHeight){
            return;
        }

        visited[r][c] = true;
        dfs(heights, r - 1, c, heights[r][c], visited);
        dfs(heights, r + 1, c, heights[r][c], visited);
        dfs(heights, r, c - 1, heights[r][c], visited);
        dfs(heights, r, c + 1, heights[r][c], visited);
    }
};
