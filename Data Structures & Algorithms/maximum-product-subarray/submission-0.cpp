class Solution {
   public:
    int maxProduct(vector<int>& nums) {
        int maxi = 1;
        int mini = 1;
        int res = -1e9;
        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] == 0) {
                maxi = 1;
                mini = 1;
                res = max(res, 0);
                continue;
            }
            int temp = maxi * nums[i];
            int temp2 = mini * nums[i];
            maxi = max(max(temp, temp2), nums[i]);
            mini = min(min(temp, temp2), nums[i]);
            res = max(res, max(maxi, mini));
        }
        return res;
    }
};
