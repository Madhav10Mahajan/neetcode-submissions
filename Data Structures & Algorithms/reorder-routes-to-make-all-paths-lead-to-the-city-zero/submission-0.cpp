class Solution {
   public:
    int count = 0;
    void dfs(int node, map<int, vector<int>>& ourmap, vector<bool>& visited,
             set<pair<int, int>>& s) {
        vector<int> temp = ourmap[node];
        visited[node] = true;
        for (int i = 0; i < temp.size(); i++) {
            if (visited[temp[i]]) {
                continue;
            }
            pair<int, int> p = make_pair(temp[i], node);
            if (s.find(p) == s.end()) {
                count++;
            }
            dfs(temp[i], ourmap, visited, s);
        }
    }
    int minReorder(int n, vector<vector<int>>& connections) {
        set<pair<int, int>> s;
        map<int, vector<int>> ourmap;
        for (int i = 0; i < connections.size(); i++) {
            int a = connections[i][0];
            int b = connections[i][1];
            s.insert(make_pair(a, b));
            ourmap[a].push_back(b);
            ourmap[b].push_back(a);
        }
        vector<bool> visited(n, false);
        dfs(0, ourmap, visited, s);
        return count;
    }
};
