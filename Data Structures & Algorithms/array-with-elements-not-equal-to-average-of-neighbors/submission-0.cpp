class Solution {
   public:
    vector<int> rearrangeArray(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int n = nums.size();
        for (int i = 0;i<n-1;i++){
            swap(nums[i],nums[i+1]);
            i++;
        } 
        return nums;
    }
};
