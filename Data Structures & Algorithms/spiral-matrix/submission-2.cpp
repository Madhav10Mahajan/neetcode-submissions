class Solution {
   public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        int n = matrix.size();
        int m = matrix[0].size();

        int colstart = 0;
        int rowstart = 0;
        int colend = m - 1;
        int rowend = n - 1;
        vector<int> ans;
        int count = 0;
        while (colstart <= colend && rowstart <= rowend) {
            for (int j = colstart; j <= colend; j++) {
                ans.push_back(matrix[rowstart][j]);
                count++;
            }
            rowstart++;
            if (count >= n * m) {
                break;
            }
            for (int i = rowstart; i <= rowend; i++) {
                ans.push_back(matrix[i][colend]);
                count++;
            }
            if (count >= n * m) {
                break;
            }
            colend--;
            for (int j = colend; j >= colstart; j--) {
                ans.push_back(matrix[rowend][j]);
                count++;
            }
            rowend--;
            if (count >= n * m) {
                break;
            }
            for (int i = rowend; i >= rowstart; i--) {
                ans.push_back(matrix[i][colstart]);
                count++;
            }
            colstart++;
            if (count >= n * m) {
                break;
            }
        }
        return ans;
    }
};
