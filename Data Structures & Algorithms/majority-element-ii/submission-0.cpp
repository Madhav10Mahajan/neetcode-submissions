class Solution {
   public:
    vector<int> majorityElement(vector<int>& nums) {
        vector<int> ans;
        map<int, int> ourmap;
        for (int i = 0; i < nums.size(); i++) {
            ourmap[nums[i]]++;
        }
        int n = nums.size();
        auto it = ourmap.begin();
        while (it != ourmap.end()) {
            if (it->second > n / 3) {
                ans.push_back(it->first);
            }
            it++;
        }
        return ans;
    }
};