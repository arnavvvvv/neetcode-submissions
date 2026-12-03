class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        queue<vector<int>> q;
        int m = grid.size();
        int n = grid[0].size();
        int time = 0;
        int dirs[4][2] = {
            {-1, 0}, {1, 0}, {0, -1}, {0, 1}
        };
        for(int i = 0; i < m; ++i) {
            for(int j = 0; j < n; ++j) {
                if(grid[i][j] == 2) {
                    q.push({i, j, 0});
                }
            }
        }
        while(q.size()) {
            int r = q.front()[0], c = q.front()[1], l = q.front()[2];

            q.pop();
            for(auto x: dirs) {
                int r1 = r + x[0], c1 = c + x[1];
                if(r1 >= 0 && r1 < m  && c1 >= 0 && c1 < n && grid[r1][c1] == 1) {
                    q.push({r1, c1, l + 1});
                    time = max(time, l + 1);
                    grid[r1][c1] = 2;
                }
            }


        }
        for(int i = 0; i < m; ++i){
            for(int j = 0; j < n; ++j) {
                if(grid[i][j] == 1) {
                    return -1;
                }
            }
        }
        return time;
    }
};
