class Solution {
   public:
    long long maximumImportance(int n, vector<vector<int>>& edges) {
        vector<long long> degree(n, 0);
        for (int i = 0; i < edges.size(); i++) {
            int a = edges[i][0];
            int b = edges[i][1];
            degree[a] += 1;
            degree[b] += 1;
        }
        sort(degree.begin(), degree.end());
        reverse(degree.begin(), degree.end());
        long long ans = 0;
        long long x = n;
        for (int i = 0; i < n; i++) {
            if (degree[i] == 0) {
                continue;
            } else {
                long long num = x * degree[i] * 1LL;
                ans = ans + num;
                x--;
            }
        }
        return ans;
    }
};
