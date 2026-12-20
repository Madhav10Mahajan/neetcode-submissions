class Solution {
   public:
   vector<vector<int>> dp;
    int helper(int i, int j, int n, int m, vector<vector<int>>& grid) {
        if (i >= n || j >= m || grid[i][j] == 1) {
            return 0;
        } else if (i == n - 1 && j == m - 1) {
            return 1;
        }
        else if(dp[i][j]!=-1){
            return dp[i][j];
        }

        int right = helper(i, j + 1, n, m, grid);
        int down = helper(i + 1, j, n, m, grid);
        return dp[i][j]=down + right;
    }
    int uniquePathsWithObstacles(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        dp.resize(n+1,vector<int>(m+1,-1));
        return helper(0,0, n, m, grid);
    }
};