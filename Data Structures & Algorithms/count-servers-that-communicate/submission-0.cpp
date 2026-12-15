class Solution {
   public:
    int countServers(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();

        vector<int> cols(m, 0);
        vector<int> rows(n, 0);

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (grid[i][j] == 1) {
                    rows[i] = rows[i] + 1;
                    cols[j] = cols[j] + 1;
                }
            }
        }
        int count = 0;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if(grid[i][j]==0){
                    continue;
                }
                if (rows[i] > 1 || cols[j] > 1) {
                    count++;
                }
            }
        }
        return count;
    }
};