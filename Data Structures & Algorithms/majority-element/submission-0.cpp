class Solution {
   public:
    int majorityElement(vector<int>& nums) {
        map<int, int> ourmap;
        for (int i = 0; i < nums.size(); i++) {
            ourmap[nums[i]]++;
            if (ourmap[nums[i]] > nums.size() / 2) {
                return nums[i];
            }
        }
        return -1;
    }
};