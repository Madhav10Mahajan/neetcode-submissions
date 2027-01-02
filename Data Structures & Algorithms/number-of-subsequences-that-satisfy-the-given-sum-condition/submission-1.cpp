class Solution {
   public:
    int mod = 1000000007;
    long long power(long long base, long long exp, long long mod) {
        long long res = 1;
        base %= mod;
        while (exp > 0) {
            if (exp % 2 == 1) res = (res * base) % mod;
            base = (base * base) % mod;
            exp /= 2;
        }
        return res;
    }

    int numSubseq(vector<int>& nums, int target) {
        sort(nums.begin(), nums.end());
        int ans = 0;
        int n = nums.size();
        for (int i = 0; i < n; i++) {
            if (nums[i] > target) {
                break;
            }
            int start = i;
            int end = n - 1;
            int index = -1;
            while (start <= end) {
                int mid = (start + end) / 2;
                if (nums[mid] + nums[i] <= target) {
                    index = mid;
                    start = mid + 1;
                } else {
                    end = mid - 1;
                }
            }
            if (index == -1) {
                continue;
            }
            int count = index - i;
            ans = (ans + power(2, count, mod)) % mod;
        }
        return ans;
    }
};