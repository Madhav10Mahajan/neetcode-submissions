class Solution {
   public:
    long long maxProfit(vector<int>& prices, vector<int>& strategy, int k) {
        int n = prices.size();
        long long profit = 0;
        vector<long long> prefix(n, 0);
        for (int i = 0; i < prices.size(); i++) {
            if (strategy[i] == 0) {
                prefix[i] = profit;
                continue;
            } else if (strategy[i] == 1) {
                profit = profit + prices[i];
            } else {
                profit = profit - prices[i];
            }
            prefix[i] = profit;
        }
        vector<long long> prefixSum(n, 0);
        prefixSum[0] = prices[0];
        for (int i = 1; i < n; i++) {
            prefixSum[i] = prefixSum[i - 1] + prices[i];
        }
        long long maxi = profit;
        int i = 0;
        int j = 0;
        while (j < n) {
            if (j - i + 1 == k) {
                int startIndex = i;
                int endIndex1 = (i + j) / 2;
                int startIndex2 = endIndex1 + 1;
                int endIndex2 = j;
                long long profit = prefixSum[endIndex2];
                if (startIndex2 - 1 >= 0) {
                    profit = profit - prefixSum[startIndex2 - 1];
                }
                profit = profit + prefix[n - 1];
                if (endIndex2 >= 0) {
                    profit = profit - prefix[endIndex2];
                }
                if (startIndex - 1 >= 0) {
                    profit = profit + prefix[startIndex - 1];
                }
                maxi = max(maxi, profit);
                i++;
            }
            j++;
        }
        return maxi;
    }
};
