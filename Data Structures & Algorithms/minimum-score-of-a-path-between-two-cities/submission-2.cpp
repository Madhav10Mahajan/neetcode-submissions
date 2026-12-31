class Solution {
   public:
    map<int, vector<pair<int, int>>> ourmap;
    vector<bool> visited;
    int mini = 1e9;
    void dfs(int node) {
        vector<pair<int, int>> temp = ourmap[node];
        visited[node] = true;
        for (int i = 0; i < temp.size(); i++) {
            mini = min(mini, temp[i].second);
            if (!visited[temp[i].first]) {
                dfs(temp[i].first);
            }
        }
    }
    int minScore(int n, vector<vector<int>>& roads) {
        for (int i = 0; i < roads.size(); i++) {
            int a = roads[i][0];
            int b = roads[i][1];
            int w = roads[i][2];
            ourmap[a].push_back({b, w});
            ourmap[b].push_back({a, w});
        }
        visited.resize(n + 1, false);
        dfs(1);
        return mini;
    }
};
