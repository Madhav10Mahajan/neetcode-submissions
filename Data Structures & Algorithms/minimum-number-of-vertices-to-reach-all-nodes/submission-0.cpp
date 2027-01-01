class Solution {
   public:
    vector<bool> visited;
    vector<int> ans;
    vector<int> indegree;
    vector<int> outdegree;
    map<int, vector<int>> ourmap;

    void dfs(int node) {
        visited[node] = true;
        vector<int> temp = ourmap[node];
        for (int i = 0; i < temp.size(); i++) {
            if (!visited[temp[i]]) {
                dfs(temp[i]);
            }
        }
    }
    vector<int> findSmallestSetOfVertices(int n, vector<vector<int>>& edges) {
        indegree.resize(n, 0);
        outdegree.resize(n, 0);
        for (int i = 0; i < edges.size(); i++) {
            int a = edges[i][0];
            int b = edges[i][1];
            ourmap[a].push_back(b);
            indegree[b]++;
            outdegree[a]++;
        }
        visited.resize(n, false);
        vector<pair<int, int>> v;
        for (int i = 0; i < n; i++) {
            if (indegree[i] == 0) {
                v.push_back({outdegree[i], i});
            }
        }
        sort(v.begin(), v.end());
        reverse(v.begin(), v.end());
        for (int i = 0; i < v.size(); i++) {
            if (!visited[v[i].second]) {
                ans.push_back(v[i].second);
                dfs(v[i].second);
            }
        }
        return ans;
    }
};
