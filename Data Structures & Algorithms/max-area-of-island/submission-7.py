class Solution:
    def maxAreaOfIsland(self, grid: List[List[int]]) -> int:
        directions = [[0,1],[1,0],[-1,0],[0,-1]]
        area = 0
        ROWS, COLS = len(grid), len(grid[0])
        def bfs(x, y):
            q = deque()
            grid[x][y] = 0
            area = 1
            q.append([x,y])
            while q:
                tempx, tempy = q.popleft()
                for i, j in directions:
                    nx, ny = tempx + i, tempy + j
                    if nx >= ROWS or ny >= COLS or nx < 0 or ny < 0 or grid[nx][ny] == 0:
                        continue
                    grid[nx][ny] = 0
                    q.append([nx,ny])
                    area += 1
            return area

        for i in range(ROWS):
            for j in range(COLS):
                if grid[i][j] == 1:
                    area = max(area, bfs(i,j))
        return area

