class Solution {
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int maxArea = 0;
        int m = grid.size();
        int n = grid[0].size();
        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                if(grid[i][j] == 1){
                    int area = 0;
                    dfs(grid, i, j, area);
                    maxArea = max(maxArea, area);
                }
            }
        }
        return maxArea;
    }
private:
    void dfs(vector<vector<int>>& grid, int i, int j, int& maxArea){
        int m = grid.size();
        int n = grid[0].size();
        if(i < 0 || i >= m || j < 0 || j >= n){
            return;
        }
        if(grid[i][j] == 1){
            grid[i][j] = 0;
            maxArea++;
            dfs(grid, i - 1, j, maxArea);
            dfs(grid, i + 1, j, maxArea);
            dfs(grid, i, j - 1, maxArea);
            dfs(grid, i, j + 1, maxArea);
        }
    }
};
