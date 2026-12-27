class Solution {
   public:
    int numSubarrayProductLessThanK(vector<int>& nums, int k) {
        int ans = 0;
        int n = nums.size();
        int i = 0;
        int j = 0;
        double prod = 1;
        while (j < n) {
            prod = prod * nums[j];
            while (prod >= k && i <= j) {
                prod = prod / nums[i];
                i++;
            }
            ans=ans+j-i+1;
            j++;
        }
        return ans;
    }
};