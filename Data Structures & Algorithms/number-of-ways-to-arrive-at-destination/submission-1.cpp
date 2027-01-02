class Solution {
   public:
    int mod = 1000000007;
    map<int, vector<pair<int, int>>> ourmap;
    vector<long long> distance;
    vector<int> ways;
    void dijkstra(int node) {
        distance[node] = 0;
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> minheap;
        minheap.push({0, node});
        ways[node] = 1;
        while (minheap.size() != 0) {
            pair<long long, int> front = minheap.top();
            minheap.pop();
            long long d = front.first;
            int node = front.second;
            vector<pair<int, int>> temp = ourmap[node];
            for (int i = 0; i < temp.size(); i++) {
                if (d + temp[i].second < distance[temp[i].first]) {
                    distance[temp[i].first] = d + temp[i].second;
                    minheap.push({d + temp[i].second, temp[i].first});
                    ways[temp[i].first] = ways[node];
                } else if (d + temp[i].second == distance[temp[i].first]) {
                    ways[temp[i].first] = (ways[temp[i].first] + ways[node]) % mod;
                }
            }
        }
    }
    int countPaths(int n, vector<vector<int>>& roads) {
        distance.resize(n, 1e10);
        ways.resize(n, 0);
        for (int i = 0; i < roads.size(); i++) {
            int a = roads[i][0];
            int b = roads[i][1];
            int t = roads[i][2];
            ourmap[a].push_back({b, t});
            ourmap[b].push_back({a, t});
        }
        dijkstra(0);
        return ways[n - 1];
    }
};
