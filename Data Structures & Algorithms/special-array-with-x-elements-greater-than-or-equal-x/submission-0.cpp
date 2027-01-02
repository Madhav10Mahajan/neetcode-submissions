class Solution {
   public:
    bool isPossible(vector<int>& nums, int x) {
        int start = 0;
        int end = nums.size() - 1;
        int index = -1;
        int n = nums.size();
        while (start <= end) {
            int mid = (start + end) / 2;
            if (nums[mid] >= x) {
                index = mid;
                end = mid - 1;
            } else {
                start = mid + 1;
            }
        }
        if (index == -1) {
            return false;
        }
        return n - index == x;
    }
    int specialArray(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        for (int i = 0; i <= nums.size(); i++) {
            if (isPossible(nums, i)) {
                return i;
            }
        }
        return -1;
    }
};