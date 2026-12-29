class Solution {
   public:
    vector<int> xorQueries(vector<int>& arr, vector<vector<int>>& queries) {
        int n = arr.size();
        for (int i = 1; i < n; i++) {
            arr[i] = arr[i - 1] ^ arr[i];
        }
        vector<int> v;
        for (int i = 0; i < queries.size(); i++) {
            int l = queries[i][0];
            int r = queries[i][1];
            int ans = arr[r];
            if (l - 1 >= 0) {
                ans = ans ^ arr[l - 1];
            }
            v.push_back(ans);
        }
        return v;
    }
};
