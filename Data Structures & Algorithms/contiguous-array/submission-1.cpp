class Solution {
   public:
    int findMaxLength(vector<int>& nums) {
        int n = nums.size();
        for (int i = 0; i < n; i++) {
            if (nums[i] == 0) {
                nums[i] = -1;
            }
        }
        map<int, int> ourmap;
        int maxi = 0;
        int sum = 0;
        for (int i = 0; i < n; i++) {
            sum = sum + nums[i];
            if (sum == 0) {
                int len = i + 1;
                maxi = max(maxi, len);
            }
            if (ourmap.find(sum) != ourmap.end()) {
                int index = ourmap[sum];
                int len = i - index;
                maxi = max(maxi, len);
            } else {
                ourmap[sum] = i;
            }
        }
        return maxi;
    }
};
