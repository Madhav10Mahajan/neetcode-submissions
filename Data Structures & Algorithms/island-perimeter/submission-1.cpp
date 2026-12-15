class Solution {
   public:
    void helper(int i, int j, int n, int m, vector<vector<int>>& grid, int& perimeter,
                vector<vector<bool>>& visited) {
        if (i < 0 || j < 0 || i >= n || j >= m || grid[i][j] == 0 || visited[i][j]) {
            return;
        }
        if (i == 0) {
            perimeter++;
        }
        if (j == 0) {
            perimeter++;
        }
        if (i == n - 1) {
            perimeter++;
        }
        if (j == m - 1) {
            perimeter++;
        }
        if (i - 1 >= 0 && grid[i - 1][j] == 0) {
            perimeter++;
        }
        if (i + 1 <= n - 1 && grid[i + 1][j] == 0) {
            perimeter++;
        }
        if (j + 1 <= m - 1 && grid[i][j + 1] == 0) {
            perimeter++;
        }
        if (j - 1 >= 0 && grid[i][j - 1] == 0) {
            perimeter++;
        }
        visited[i][j] = true;
        helper(i, j + 1, n, m, grid,perimeter, visited);
        helper(i, j - 1, n, m, grid,perimeter, visited);
        helper(i - 1, j, n, m, grid,perimeter, visited);
        helper(i + 1, j, n, m, grid,perimeter, visited);
    }
    int islandPerimeter(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<bool>> visited(n, vector<bool>(m, false));
        int perimeter=0;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (grid[i][j] == 1) {
                    helper(i, j, n, m, grid, perimeter, visited);
                }
            }
        }
        return perimeter;
    }
};