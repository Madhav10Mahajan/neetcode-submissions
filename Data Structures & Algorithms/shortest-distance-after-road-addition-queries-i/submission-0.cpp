class Solution {
   public:
    map<int, vector<int>> ourmap;
    int dijkstra(int n) {
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> minheap;
        vector<int> distance(n+1, 1e9);
        distance[0] = 0;
        minheap.push({0, 0});
        while (minheap.size() != 0) {
            pair<int, int> front = minheap.top();
            minheap.pop();
            int node = front.second;
            int d = front.first;
            vector<int> temp = ourmap[node];
            for (int i = 0; i < temp.size(); i++) {
                if (d + 1 < distance[temp[i]]) {
                    distance[temp[i]] = d + 1;
                    minheap.push({d + 1, temp[i]});
                }
            }
        }
        return distance[n - 1];
    }
    vector<int> shortestDistanceAfterQueries(int n, vector<vector<int>>& queries) {
        for (int i = 0; i < n; i++) {
            ourmap[i].push_back(i + 1);
        }
        vector<int> ans;
        for (int i = 0; i < queries.size(); i++) {
            int a = queries[i][0];
            int b = queries[i][1];
            ourmap[a].push_back(b);
            int d = dijkstra(n);
            ans.push_back(d);
        }
        return ans;
    }
};
