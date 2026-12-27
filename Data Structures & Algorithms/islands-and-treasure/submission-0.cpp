class Solution {
public:
    void islandsAndTreasure(vector<vector<int>>& grid) {
        int ROWS = grid.size(), COLS = grid[0].size();

        std::queue<std::vector<int>> q;
        for(int r = 0; r < ROWS; r++) {
            for(int c = 0; c < COLS; c++) {
                if(grid[r][c] == 0)
                    q.push({r,c});
            }
        }

        std::vector<std::vector<int>> directions = {{0,1}, {1,0}, {-1,0}, {0,-1}};

        while(!q.empty()) {
            auto t = q.front(); q.pop();

            for(const auto& dir : directions) {
                int nr = t[0] + dir[0], nc = t[1] + dir[1];

                if(nr < 0 || nc < 0 || nr >= ROWS || nc >= COLS || grid[nr][nc] != INT_MAX) {
                    continue;
                }

                grid[nr][nc] = grid[t[0]][t[1]] + 1;
                q.push({nr,nc});
            }   
        }
    }
};
