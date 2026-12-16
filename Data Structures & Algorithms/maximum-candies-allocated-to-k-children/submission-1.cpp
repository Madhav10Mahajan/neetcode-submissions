class Solution {
   public:
    bool isPossible(vector<int>& candies, long long candy, long long children) {
        long long count = 0;
        for (int i = 0; i < candies.size(); i++) {
            if (candies[i] < candy) {
                continue;
            } else {
                long long num = candies[i]*1LL / candy;
                count = count + num;
            }
        }
        return count >= children;
    }
    int maximumCandies(vector<int>& candies, long long k) {
        long long start = 1;
        long long end = 0;
        for (int i = 0; i < candies.size(); i++) {
            end = max(end, (long long)candies[i]);
        }
        int ans = 0;
        while (start <= end) {
            long long mid = (start + end) / 2;
            if (isPossible(candies, mid, k)) {
                ans = mid;
                start = mid + 1;
            } else {
                end = mid - 1;
            }
        }
        return ans;
    }
};