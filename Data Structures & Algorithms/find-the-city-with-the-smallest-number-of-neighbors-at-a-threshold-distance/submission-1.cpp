class Solution {
   public:
    map < int, vector<pair<int, int>>> ourmap;
    vector<vector<int>> distance;
    void flloydWarshall(int n) {
        for (int k = 0; k < n; k++) {
            for (int i = 0; i < n; i++) {
                for (int j = 0; j < n; j++) {
                    if (distance[i][k] + distance[k][j] < distance[i][j]) {
                        distance[i][j] = distance[i][k] + distance[k][j];
                    }
                }
            }
        }
    }
    int findTheCity(int n, vector<vector<int>>& edges, int threshold) {
        distance.resize(n, vector<int>(n, 1e9));
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (i == j) {
                    distance[i][j] = 0;
                }
            }
        }
        for (int i = 0; i < edges.size(); i++) {
            int a = edges[i][0];
            int b = edges[i][1];
            int w = edges[i][2];
            distance[a][b]=w;
            distance[b][a]=w;
            ourmap[a].push_back({b, w});
            ourmap[b].push_back({a, w});
        }
        flloydWarshall(n);
        int mini = 1e9;
        int ans = 0;
        for (int i = 0; i < n; i++) {
            int count = 0;
            for (int j = 0; j < n; j++) {
                if (i == j) {
                    continue;
                }
                if (distance[i][j] <= threshold) {
                    count++;
                }
            }
            if (count < mini) {
                mini = count;
                ans = i;
            } else if (count == mini) {
                ans = max(ans, i);
            }
        }
        return ans;
    }
};
