class Solution {
   public:
    vector<int> maximumBeauty(vector<vector<int>>& items, vector<int>& queries) {
        vector<pair<int, int>> temp;
        for (int i = 0; i < items.size(); i++) {
            temp.push_back(make_pair(items[i][0], items[i][1]));
        }
        sort(temp.begin(), temp.end());
        int n = items.size();
        vector<int> prefix(n, 0);
        int maxi = -1e9;
        for (int i = 0; i < n; i++) {
            maxi = max(maxi, temp[i].second);
            prefix[i] = maxi;
        }
        vector<int> ans;
        for (int i = 0; i < queries.size(); i++) {
            int budget = queries[i];
            int start = 0;
            int end = n - 1;
            int index = -1;
            while (start <= end) {
                int mid = (start + end) / 2;
                if (temp[mid].first <= budget) {
                    index = mid;
                    start = mid + 1;
                } else {
                    end = mid - 1;
                }
            }
            index == -1 ? ans.push_back(0) : ans.push_back(prefix[index]);
        }
        return ans;
    }
};
