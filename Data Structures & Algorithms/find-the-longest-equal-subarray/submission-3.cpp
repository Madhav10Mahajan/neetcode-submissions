class Solution {
   public:
    bool isPossible(map<int, vector<int>>& ourmap, int length, int k) {
        auto it = ourmap.begin();
        while (it != ourmap.end()) {
            vector<int> temp = it->second;
            if (temp.size() >= length) {
                {
                    int i = 0;
                    int j = length - 1;
                    while (j < temp.size()) {
                        int numsDeleted = temp[j] - temp[i] + 1 - length;
                        if (numsDeleted <= k) {
                            return true;
                        } else {
                            i++;
                        }
                        j++;
                    }
                }
            }
            it++;
        }
        return false;
    }
    int longestEqualSubarray(vector<int>& nums, int k) {
        int n = nums.size();
        map<int, vector<int>> ourmap;
        for (int i = 0; i < n; i++) {
            ourmap[nums[i]].push_back(i);
        }
        int start = 1;
        int end = n;
        int ans = 0;
        while (start <= end) {
            int mid = (start + end) / 2;
            cout << mid << endl;
            if (isPossible(ourmap, mid, k)) {
                ans = mid;
                start = mid + 1;
            } else {
                end = mid - 1;
            }
        }
        return ans;
    }
};
