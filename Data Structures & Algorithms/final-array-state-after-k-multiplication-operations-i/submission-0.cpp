class Solution {
   public:
    vector<int> getFinalState(vector<int>& nums, int k, int multiplier) {
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> minheap;
        for (int i = 0; i < nums.size(); i++) {
            minheap.push({nums[i], i});
        }
        while (k != 0) {
            pair<int, int> p = minheap.top();
            minheap.pop();
            int num = p.first;
            int index = p.second;
            minheap.push({num * multiplier, index});
            k--;
        }
        int n = nums.size();
        vector<int> ans(n);
        while (minheap.size() != 0) {
            pair<int, int> p = minheap.top();
            minheap.pop();
            int num = p.first;
            int index = p.second;
            ans[index] = num;
        }
        return ans;
    }
};