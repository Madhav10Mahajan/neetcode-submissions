class Solution {
   public:
    void helper(int node, map<int, vector<int>>& ourmap, vector<bool>& visited) {
        visited[node] = true;
        vector<int> temp = ourmap[node];
        for (int i = 0; i < temp.size(); i++) {
            if (!visited[temp[i]]) {
                helper(temp[i], ourmap, visited);
            }
        }
    }
    int numConnectedComponents(int n,map<int, vector<int>>& ourmap) {
        vector<bool> visited(n, false);
        int count = 0;
        for (int i = 0; i < n; i++) {
            if (!visited[i]) {
                helper(i, ourmap, visited);
                count++;
            }
        }
        return count;
    }
    bool helper2(int node, map<int, vector<int>>& ourmap, vector<bool>& visited,
                 vector<int>& parent) {
        vector<int> temp = ourmap[node];
        visited[node]=true;
        for (int i = 0; i < temp.size(); i++) {
            if (!visited[temp[i]]) {
                parent[temp[i]] = node;
                bool ans = helper2(temp[i], ourmap, visited, parent);
                if (ans) {
                    return true;
                }
            } else if (temp[i] != parent[node]) {
                return true;
            }
        }
        return false;
    }
    bool detectCycle(int n, map<int, vector<int>>& ourmap) {
        vector<int> parent(n, -1);
        vector<bool> visited(n, false);
        for (int i = 0; i < n; i++) {
            if (!visited[i]) {
                parent[i] = i;
                bool ans = helper2(i, ourmap, visited, parent);
                if (ans) {
                    return true;
                }
            }
        }
        return false;
    }
    bool validTree(int n, vector<vector<int>>& edges) {
        map<int, vector<int>> ourmap;
        for (int i = 0; i < edges.size(); i++) {
            int a = edges[i][0];
            int b = edges[i][1];
            ourmap[a].push_back(b);
            ourmap[b].push_back(a);
        }

        int numComponents = numConnectedComponents(n, ourmap);
        bool hasCycle = detectCycle(n, ourmap);
        cout << numComponents << " " << hasCycle << endl;
        if (numComponents >= 2 || hasCycle) {
            return false;
        }
        return true;
    }
};
