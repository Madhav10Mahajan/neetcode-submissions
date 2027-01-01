class Solution {
   public:
    int longestOnes(vector<int>& nums, int k) {
        int i = 0;
        int j = 0;
        int n = nums.size();
        int count0 = 0;
        int maxi = 0;
        while (j < n) {
            if (nums[j] == 0) {
                count0++;
            }
            if (count0 <= k) {
                int len = j - i + 1;
                maxi = max(maxi, len);
            } else {
                while (count0 > k) {
                    if (nums[i] == 0) {
                        count0--;
                    }
                    i++;
                }
            }
            j++;
        }
        return maxi;
    }
};