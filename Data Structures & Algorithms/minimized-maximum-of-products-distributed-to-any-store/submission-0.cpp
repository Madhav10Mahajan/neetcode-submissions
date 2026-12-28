class Solution {
   public:
    bool isPossible(vector<int>& quantities, int maxProduct, int n) {
        int count = 0;
        for (int i = 0; i < quantities.size(); i++) {
            if (quantities[i] <= maxProduct) {
                count++;
            } else {
                count = count + ceil((double)quantities[i] / maxProduct);
            }
            if (count > n) {
                return false;
            }
        }
        return count <= n;
    }
    int minimizedMaximum(int n, vector<int>& quantities) {
        int start = 1;
        int end = 1e9;
        int ans = 0;
        while (start <= end) {
            int mid = (start + end) / 2;
            if (isPossible(quantities, mid, n)) {
                ans = mid;
                end = mid - 1;
            } else {
                start = mid + 1;
            }
        }
        return ans;
    }
};
