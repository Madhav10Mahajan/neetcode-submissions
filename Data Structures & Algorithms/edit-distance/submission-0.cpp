class Solution {
   public:
    vector<vector<int>> dp;
    int helper(int i, int j, int n, int m, string word1, string word2) {
        if (i >= n && j >= m) {
            return 0;
        } else if (i >= n && j < m) {
            return m - j;
        } else if (i < n && j >= m) {
            return n - i;
        }
        if (word1[i] == word2[j]) {
            return helper(i + 1, j + 1, n, m, word1, word2);
        } else if (dp[i][j] != -1) {
            return dp[i][j];
        }
        int num1 = 1 + helper(i + 1, j, n, m, word1, word2);
        int num2 = 1 + helper(i + 1, j + 1, n, m, word1, word2);
        int num3 = 1 + helper(i, j + 1, n, m, word1, word2);
        return dp[i][j] = min(num1, min(num2, num3));
    }
    int minDistance(string word1, string word2) {
        dp.resize(word1.size(), vector<int>(word2.size(), -1));
        return helper(0, 0, word1.size(), word2.size(), word1, word2);
    }
};
