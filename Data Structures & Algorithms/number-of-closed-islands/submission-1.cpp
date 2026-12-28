class Solution {
   public:
    int n;
    int m;
    void helper(int i, int j, vector<vector<int>>& grid, vector<vector<bool>>& visited) {
        if (i < 0 || j < 0 || i >= n || j >= m || visited[i][j] || grid[i][j] == 1) {
            return;
        }
        visited[i][j] = true;
        helper(i + 1, j, grid, visited);
        helper(i - 1, j, grid, visited);
        helper(i, j + 1, grid, visited);
        helper(i, j - 1, grid, visited);
    }
    int closedIsland(vector<vector<int>>& grid) {
        n = grid.size();
        m = grid[0].size();
        vector<vector<bool>> visited(n, vector<bool>(m, false));
        for (int j = 0; j < m; j++) {
            if (grid[0][j] == 0 && !visited[0][j]) {
                helper(0, j, grid, visited);
            }
            if (grid[n - 1][j] == 0 && !visited[n-1][j]) {
                helper(n - 1, j, grid, visited);
            }
        }
        for (int i = 0; i < n; i++) {
            if (grid[i][0] == 0 && !visited[i][0]) {
                helper(i, 0, grid, visited);
            }
            if (grid[i][m - 1] == 0 && !visited[i][m - 1]) {
                helper(i, m - 1, grid, visited);
            }
        }
        int count = 0;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (grid[i][j] == 0 && !visited[i][j]) {
                    count++;
                    helper(i, j, grid, visited);
                }
            }
        }
        return count;
    }
};
