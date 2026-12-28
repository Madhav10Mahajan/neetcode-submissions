class Solution {
   public:
    int singleNonDuplicate(vector<int>& nums) {
        int start = 0;
        int end = nums.size() - 1;
        if (start == end) {
            return nums[0];
        }
        int n = nums.size();
        int ans=-1;
        while (start <= end) {
            int mid = (start + end) / 2;
            if (mid - 1 >= 0 && mid + 1 < n && nums[mid] != nums[mid - 1] &&
                nums[mid] != nums[mid + 1]) {
                return nums[mid];
            } else if (mid % 2 == 0) {
                if (nums[mid] == nums[mid + 1]) {
                    start = mid + 1;
                } else {
                    ans=nums[mid];
                    end = mid - 1;
                }
            } else {
                if (nums[mid] == nums[mid + 1]) {
                    end = mid - 1;
                } else {
                    ans=nums[mid];
                    start = mid + 1;
                }
            }
        }
        return ans;
    }
};