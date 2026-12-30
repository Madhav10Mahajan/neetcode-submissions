class Solution {
   public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        map<int, vector<int>> ourmap;
        int n=nums.size();
        for (int i = 0; i < n; i++) {
            ourmap[nums[i]].push_back(i);
        }
        auto it = ourmap.begin();
        while (it != ourmap.end()) {
            vector<int> temp = it->second;
            for (int i = 0; i < temp.size() - 1; i++) {
                if (abs(temp[i] - temp[i + 1]) <= k) {
                    return true;
                }
            }
            it++;
        }
        return false;
    }
};