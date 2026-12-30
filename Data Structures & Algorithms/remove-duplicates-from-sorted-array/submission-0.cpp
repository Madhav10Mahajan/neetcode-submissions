class Solution {
   public:
    int removeDuplicates(vector<int>& nums) {
        vector<int> temp;
        int n = nums.size();
        for (int i = 0; i < n; i++) {
            temp.push_back(nums[i]);
            while (i + 1 < n && nums[i] == nums[i + 1]) {
                i++;
            }
        }
        nums = temp;
        return nums.size();
    }
};