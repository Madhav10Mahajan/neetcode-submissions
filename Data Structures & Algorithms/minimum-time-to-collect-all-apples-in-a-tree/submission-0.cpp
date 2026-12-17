class Solution {
   public:
    bool helper(int node, map<int, vector<int>>& ourmap, vector<bool>& hasApple,
                vector<bool>& visited, int& time) {
        vector<int> temp = ourmap[node];
        visited[node] = true;
        bool worthVisiting = false;
        for (int i = 0; i < temp.size(); i++) {
            if (!visited[temp[i]]) {
                time++;
                bool ans = helper(temp[i], ourmap, hasApple, visited, time);
                if (!ans) {
                    time--;
                } else {
                    time++;
                    worthVisiting = true;
                }
            }
        }
        if (hasApple[node] || worthVisiting) {
            return true;
        }
        return false;
    }
    int minTime(int n, vector<vector<int>>& edges, vector<bool>& hasApple) {
        map<int, vector<int>> ourmap;
        for (int i = 0; i < edges.size(); i++) {
            int a = edges[i][0];
            int b = edges[i][1];
            ourmap[a].push_back(b);
            ourmap[b].push_back(a);
        }
        int time = 0;
        vector<bool> visited(n, false);
        helper(0, ourmap, hasApple, visited, time);
        return time;
    }
};