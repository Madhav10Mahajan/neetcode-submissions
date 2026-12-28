class Solution {
   public:
    bool isPossible(vector<int> nums, int k, int pairs) {
        int count = 0;
        for (int i = 0; i < nums.size() - 1; i++) {
            int diff = abs(nums[i] - nums[i + 1]);
            if (diff <= k) {
                count++;
                i++;
            }
        }
        return count >= pairs;
    }
    int minimizeMax(vector<int>& nums, int p) {
        int start = 0;
        int end = 1e9;
        int ans = 0;
        sort(nums.begin(), nums.end());
        while (start <= end) {
            int mid = (start + end) / 2;
            if (isPossible(nums, mid, p)) {
                ans = mid;
                end = mid - 1;
            } else {
                start = mid + 1;
            }
        }
        return ans;
    }
};