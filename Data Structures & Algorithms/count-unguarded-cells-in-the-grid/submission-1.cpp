class Solution {
   public:
    void helper(int row, int col, int n, int m, vector<vector<char>>& arr) {
        for (int j = col; j < m; j++) {
            if (arr[row][j] == '.') {
                break;
            } else if (arr[row][j] == 'G') {
                continue;
            } else {
                arr[row][j] = 'W';
            }
        }
        for (int j = col; j >= 0; j--) {
            if (arr[row][j] == '.') {
                break;
            } else if (arr[row][j] == 'G') {
                continue;
            } else {
                arr[row][j] = 'W';
            }
        }
        for (int i = row; i < n; i++) {
            if (arr[i][col] == '.') {
                break;
            } else if (arr[i][col] == 'G') {
                continue;
            } else {
                arr[i][col] = 'W';
            }
        }
        for (int i = row; i >= 0; i--) {
            if (arr[i][col] == '.') {
                break;
            } else if (arr[i][col] == 'G') {
                continue;
            } else {
                arr[i][col] = 'W';
            }
        }
    }
    int countUnguarded(int m, int n, vector<vector<int>>& guards, vector<vector<int>>& walls) {
        vector<vector<char>> arr(m, vector<char>(n, 'U'));
        for (int i = 0; i < guards.size(); i++) {
            int row = guards[i][0];
            int col = guards[i][1];
            arr[row][col] = 'G';
        }
        for (int i = 0; i < walls.size(); i++) {
            int row = walls[i][0];
            int col = walls[i][1];
            arr[row][col] = '.';
        }
        for (int i = 0; i < guards.size(); i++) {
            int row = guards[i][0];
            int col = guards[i][1];
            helper(row, col, m, n, arr);
        }
        int count = 0;
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                cout<<arr[i][j]<<" ";
                if (arr[i][j] == 'U') {
                    count++;
                }
            }
            cout<<endl;
        }
        return count;
    }
};
