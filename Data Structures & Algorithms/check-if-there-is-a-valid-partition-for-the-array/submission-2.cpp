class Solution {
   public:
    vector<int> dp;
    bool helper(int i, vector<int>& nums, int n) {
        if (i >= n) {
            return true;
        } else if (dp[i] != -1) {
            return dp[i];
        }
        bool twoEqual = false;
        if (i + 1 < n && nums[i] == nums[i + 1]) {
            twoEqual = helper(i + 2, nums, n);
        }
        bool threeEqual = false;
        if (i + 2 < n && nums[i] == nums[i + 1] && nums[i + 1] == nums[i + 2]) {
            threeEqual = helper(i + 3, nums, n);
        }
        bool consecutive = false;
        if (i + 2 < n && nums[i + 1] - nums[i] == 1 && nums[i + 2] - nums[i + 1] == 1) {
            consecutive = helper(i + 3, nums, n);
        }
        if (consecutive || twoEqual || threeEqual) {
            return dp[i]=true;
        }
        return dp[i] = false;
    }
    bool validPartition(vector<int>& nums) {
        dp.resize(nums.size() + 1, -1);
        return helper(0, nums, nums.size());
    }
};
