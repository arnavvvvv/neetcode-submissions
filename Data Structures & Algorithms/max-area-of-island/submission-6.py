class Solution:
    def dfs(self, i, j, grid, count):
        # print(i, j)
        grid[i][j] = 0
        directions = [(-1, 0), (1, 0), (0, -1), (0, 1)]
        for d in directions:
            r = i + d[0]
            c = j + d[1]
            if(r >= 0 and r < len(grid) and c >= 0 and c < len(grid[0]) and grid[r][c] == 1):
                count = max(count, self.dfs(r, c, grid, count + 1))
        return count
    def maxAreaOfIsland(self, grid: List[List[int]]) -> int:
        count = 0
        for i in range(len(grid)):
            for j in range(len(grid[0])):
                if grid[i][j] == 1:
                    count = max(count, self.dfs(i, j, grid, 1))

        return count
               
