class Solution {
   public:
    void rotate(vector<int>& nums, int k) {
        k = k % nums.size();
        if (k == 0) {
            return;
        }
        int n=nums.size();
        vector<int> ans;
        for (int i = n-k; i < nums.size(); i++) {
            ans.push_back(nums[i]);
        }
        for (int i = 0; i < n - k; i++) {
            ans.push_back(nums[i]);
        }
        nums = ans;
    }
};