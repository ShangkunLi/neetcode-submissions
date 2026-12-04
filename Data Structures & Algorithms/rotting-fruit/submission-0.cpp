class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        queue<pair<int, int>> q;
        int fresh = 0;
        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                if(grid[i][j] == 2){
                    q.push({i, j});
                }else if(grid[i][j] == 1){
                    fresh++;
                }
            }
        }

        int mins = 0;
        vector<vector<int>> dire = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}};
        while(!q.empty() && fresh > 0){
            int size = q.size();
            for(int k = 0; k < size; k++){
                int row = q.front().first;
                int col = q.front().second;
                q.pop();
                for(int i = 0; i < 4; i++){
                    int r = row + dire[i][0];
                    int c = col + dire[i][1];
                    if(r < 0 || r >= m || c < 0 || c >= n || grid[r][c] == 2 || grid[r][c] == 0){
                        continue;
                    }
                    grid[r][c] = 2;
                    fresh--;
                    q.push({r, c});
                }
            }
            mins++;
        }
        return fresh == 0 ? mins : -1;
    }
};
