class Solution {
   public:
    vector<int> shortestAlternatingPaths(int n, vector<vector<int>>& redEdges,
                                         vector<vector<int>>& blueEdges) {
        vector<int> distance(n, 1e9);
        distance[0] = 0;
        map<int, vector<pair<int, int>>> ourmap;
        for (int i = 0; i < redEdges.size(); i++) {
            int a = redEdges[i][0];
            int b = redEdges[i][1];
            ourmap[a].push_back({b, 1});
        }
        for (int i = 0; i < blueEdges.size(); i++) {
            int a = blueEdges[i][0];
            int b = blueEdges[i][1];
            ourmap[a].push_back({b, 0});
        }
        priority_queue<pair<int, pair<int, int>>, vector<pair<int, pair<int, int>>>,
                       greater<pair<int, pair<int, int>>>>
            minheap;
        minheap.push({0, {0, -1}});
        map<pair<int, int>, bool> visited;
        while (minheap.size() != 0) {
            pair<int, pair<int, int>> front = minheap.top();
            minheap.pop();
            int d = front.first;
            int node = front.second.first;
            int prevColor = front.second.second;
            vector<pair<int, int>> temp = ourmap[node];
            for (int i = 0; i < temp.size(); i++) {
                if (visited.find({node, temp[i].first}) != visited.end()) {
                    continue;
                }
                if (prevColor == -1) {
                    if (d + 1 < distance[temp[i].first]) {
                        distance[temp[i].first] = d + 1;
                        minheap.push({d + 1, {temp[i].first, temp[i].second}});
                        visited[{node, temp[i].first}] = true;
                    }
                } else {
                    if (prevColor == 1) {
                        if (temp[i].second == 0) {
                            if (d + 1 < distance[temp[i].first]) {
                                distance[temp[i].first] = d + 1;
                                minheap.push({d + 1, {temp[i].first, temp[i].second}});
                                visited[{node, temp[i].first}] = true;

                            } else {
                                minheap.push({d + 1, {temp[i].first, temp[i].second}});
                                visited[{node, temp[i].first}] = true;
                            }
                        }
                    } else {
                        if (temp[i].second == 1) {
                            if (d + 1 < distance[temp[i].first]) {
                                distance[temp[i].first] = d + 1;
                                minheap.push({d + 1, {temp[i].first, temp[i].second}});
                                visited[{node, temp[i].first}] = true;

                            } else {
                                minheap.push({d + 1, {temp[i].first, temp[i].second}});
                                visited[{node, temp[i].first}] = true;
                            }
                        }
                    }
                }
            }
        }
        for (int i = 0; i < n; i++) {
            if (distance[i] >= 1e9) {
                distance[i] = -1;
            }
        }
        return distance;
    }
};
