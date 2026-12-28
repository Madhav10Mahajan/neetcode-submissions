class Solution {
   public:
    vector<vector<bool>> visited;
    bool isPossible(int i, int j, int n, int m, vector<vector<int>>& grid) {
        if (i < 0 || j < 0 || i >= n || j >= m || visited[i][j] || grid[i][j] == 1) {
            return false;
        }
        return true;
    }
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        if(grid[0][0]==1 || grid[n-1][m-1]==1){
            return -1;
        }
        visited.resize(n, vector<bool>(m, false));
        queue<pair<pair<int, int>, int>> q;
        q.push({{0, 0}, 1});
        vector<vector<int>> distance(n, vector<int>(m, 1e9));
        distance[0][0]=1;
        while (q.size() != 0) {
            int size = q.size();
            for (int i = 0; i < size; i++) {
                pair<pair<int, int>, int> front = q.front();
                q.pop();
                int row = front.first.first;
                int col = front.first.second;
                int d = front.second;
                visited[row][col] = true;
                if (isPossible(row, col + 1, n, m, grid)) {
                    if (d + 1 < distance[row][col + 1]) {
                        distance[row][col + 1] = d + 1;
                        q.push({{row, col + 1}, d + 1});
                    }
                }
                if (isPossible(row + 1, col, n, m, grid)) {
                    if (d + 1 < distance[row + 1][col]) {
                        distance[row + 1][col] = d + 1;
                        q.push({{row + 1, col}, d + 1});
                    }
                }
                if (isPossible(row, col - 1, n, m, grid)) {
                    if (d + 1 < distance[row][col - 1]) {
                        distance[row][col - 1] = d + 1;
                        q.push({{row, col - 1}, d + 1});
                    }
                }
                if (isPossible(row - 1, col, n, m, grid)) {
                    if (d + 1 < distance[row - 1][col]) {
                        distance[row - 1][col] = d + 1;
                        q.push({{row - 1, col}, d + 1});
                    }
                }
                if (isPossible(row + 1, col + 1, n, m, grid)) {
                    if (d + 1 < distance[row + 1][col + 1]) {
                        distance[row + 1][col + 1] = d + 1;
                        q.push({{row + 1, col + 1}, d + 1});
                    }
                }
                if (isPossible(row + 1, col - 1, n, m, grid)) {
                    if (d + 1 < distance[row + 1][col - 1]) {
                        distance[row + 1][col - 1] = d + 1;
                        q.push({{row + 1, col - 1}, d + 1});
                    }
                }
                if (isPossible(row - 1, col + 1, n, m, grid)) {
                    if (d + 1 < distance[row - 1][col + 1]) {
                        distance[row - 1][col + 1] = d + 1;
                        q.push({{row - 1, col + 1}, d + 1});
                    }
                }
                if (isPossible(row - 1, col - 1, n, m, grid)) {
                    if (d + 1 < distance[row - 1][col - 1]) {
                        distance[row - 1][col - 1] = d + 1;
                        q.push({{row - 1, col - 1}, d + 1});
                    }
                }
            }
        }
        return distance[n - 1][m - 1] >= 1e9 ? -1 : distance[n - 1][m - 1];
    }
};