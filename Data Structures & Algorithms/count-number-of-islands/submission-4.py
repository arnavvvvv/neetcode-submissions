class Solution:
    def bfs(self, grid: List[List[str]], i: int, j: int):
        q = deque()
        grid[i][j] = "0"
        q.append((i, j))
        while len(q):
            i , j = q.popleft()
            if i > 0 and grid[i - 1][j] == "1":
                grid[i - 1][j] = "0"
                q.append((i - 1, j))
            if i < len(grid) - 1 and grid[i + 1][j] == "1":
                grid[i + 1][j] = "0"
                q.append((i + 1, j))
            if j > 0 and grid[i][j - 1] == "1":
                grid[i][j - 1] = "0"
                q.append((i, j - 1))
            if j < len(grid[0]) - 1 and grid[i][j + 1] == "1":
                grid[i][j + 1] = "0"
                q.append((i, j + 1))
          
            
            


    def numIslands(self, grid: List[List[str]]) -> int:
        count = 0
        for i in range(len(grid)):
            for j in range (len(grid[0])):
                if grid[i][j] == "1":
                    self.bfs(grid, i, j)
                    count += 1
        return count
                


        