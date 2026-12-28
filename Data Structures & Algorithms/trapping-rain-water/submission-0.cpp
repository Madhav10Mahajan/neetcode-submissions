class Solution {
   public:
    int trap(vector<int>& heights) {
        int n = heights.size();
        vector<int> prefix(n, 0);
        vector<int> suffix(n, 0);
        int maxi = -1e9;
        for (int i = 0; i < n; i++) {
            maxi = max(maxi, heights[i]);
            prefix[i] = maxi;
        }
        maxi = -1e9;
        for (int i = n - 1; i >= 0; i--) {
            maxi = max(maxi, heights[i]);
            suffix[i] = maxi;
        }
        int ans = 0;
        for (int i = 1; i < n - 1; i++) {
            if (suffix[i] <= heights[i] || prefix[i] <= heights[i]) {
                continue;
            }
            int waterTrapped = min(prefix[i], suffix[i]) - heights[i];
            ans = ans + waterTrapped;
        }
        return ans;
    }
};
