class Solution {
   public:
    bool isPossible(vector<int>& nums, int capability, int k) {
        int count = 0;
        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] <= capability) {
                count++;
                i++;
            }
        }
        return count >= k;
    }
    int minCapability(vector<int>& nums, int k) {
        int start = 1e9;
        int end = -1e9;
        for (int i = 0; i < nums.size(); i++) {
            end = max(end, nums[i]);
            start = min(start, nums[i]);
        }
        int ans = start;
        while (start <= end) {
            int mid = (start + end) / 2;
            if (isPossible(nums, mid, k)) {
                ans = mid;
                end = mid - 1;
            } else {
                start = mid + 1;
            }
        }
        return ans;
    }
};
