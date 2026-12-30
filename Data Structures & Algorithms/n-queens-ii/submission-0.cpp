class Solution {
   public:
    int ans=0;
    bool isPossible(int i, int j, vector<vector<int>>& temp, int n) {
        for (int col = 0; col < n; col++) {
            if (temp[i][col] == 1) {
                return false;
            }
        }
        for (int row = 0; row < n; row++) {
            if (temp[row][j] == 1) {
                return false;
            }
        }
        int row = i + 1;
        int col = j + 1;
        while (row < n && col < n) {
            if (temp[row][col] == 1) {
                return false;
            }
            row++;
            col++;
        }
        row = i - 1;
        col = j - 1;
        while (row >= 0 && col >= 0) {
            if (temp[row][col] == 1) {
                return false;
            }
            row--;
            col--;
        }
        row = i + 1;
        col = j - 1;
        while (row < n && col >= 0) {
            if (temp[row][col] == 1) {
                return false;
            }
            row++;
            col--;
        }
        row = i - 1;
        col = j + 1;
        while (row >= 0 && col < n) {
            if (temp[row][col] == 1) {
                return false;
            }
            row--;
            col++;
        }
        return true;
    }
    bool helper(int row, int n, vector<vector<int>>& temp) {
        if (row >= n) {
            return true;
        }
        for (int j = 0; j < n; j++) {
            if (isPossible(row, j, temp,n)) {
                temp[row][j] = 1;
                bool v=helper(row + 1, n, temp);
                if(v){
                    ans++;
                }
                temp[row][j]=0;
            }
        }
        return false;
    }
    int totalNQueens(int n) {
        vector<vector<int>> temp(n, vector<int>(n, 0));
        helper(0, n, temp);
        return ans;
    }
};