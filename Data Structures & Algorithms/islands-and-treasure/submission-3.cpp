class Solution {
private:
    
    void bfs(vector<vector<int>>& grid, int i , int j) {
        int m = grid.size();
        int n = grid[0].size();
        queue<pair<pair<int, int>, int>> q;
        int visited[101][101] = {};
        q.push({{i, j}, 0});
        visited[i][j] = 1;
        vector<pair<int, int>> directions{{-1, 0}, {1, 0}, {0, 1}, {0, -1}};
        while(q.size()) {
            int r = q.front().first.first, c = q.front().first.second, level = q.front().second;
            q.pop();
            for(auto x: directions) {
                int nr = r + x.first, nc = c + x.second;
                if(nr >= 0 && nr < m && nc >=0 && nc < n && grid[nr][nc] != -1 && grid[nr][nc] != 0) {
                    if(!visited[nr][nc]) {
                        q.push({{nr, nc}, level + 1});
                        visited[nr][nc] = 1;
                        grid[nr][nc] = min(grid[nr][nc], level + 1);
                    }
                        
                }
            }
        }
    }
public:
    void islandsAndTreasure(vector<vector<int>>& grid) {
        for(int i = 0; i < grid.size(); ++i) {
            for(int j = 0; j < grid[0].size(); ++j) {
                if(grid[i][j] == 0)
                    bfs(grid, i, j);
            }
        }
        
    }
};
