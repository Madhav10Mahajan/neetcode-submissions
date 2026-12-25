class Solution {
   public:
    int maximumGap(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int maxi= -1e9;
        int n=nums.size();
        if(n==1){
            return 0;
        }
        for (int i = 0; i < n - 1; i++) {
            int diff = abs(nums[i] - nums[i + 1]);
            maxi = max(maxi, diff);
        }
        return maxi;
    }
};
