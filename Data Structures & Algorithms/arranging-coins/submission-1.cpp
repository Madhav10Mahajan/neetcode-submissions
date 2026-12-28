class Solution {
   public:
    bool isPossible(long long mid, int n) {
        long long sum = mid * (mid + 1)*1LL / 2;
        return sum <= n;
    }
    int arrangeCoins(int n) {
        long long start = 0;
        long long end = n;
        int ans = 0;
        while (start <= end) {
            long long mid = (start + end) / 2;
            if (isPossible(mid, n)) {
                ans = mid;
                start = mid + 1;
            } else {
                end = mid - 1;
            }
        }
        return ans;
    }
};