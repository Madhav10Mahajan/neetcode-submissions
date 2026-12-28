class Solution {
   public:
    int findParent(int node, vector<int>& parent) {
        if (parent[node] == node) {
            return parent[node];
        }
        return parent[node] = findParent(parent[node], parent);
    }
    void unionBySize(int a, int b, vector<int>& size, vector<int>& parent) {
        int pa = findParent(a, parent);
        int pb = findParent(b, parent);
        if (pa == pb) {
            return;
        } else if (size[pa] >= size[pb]) {
            parent[pb] = pa;
            size[pa] += size[pb];
        } else {
            parent[pa] = pb;
            size[pb] += size[pa];
        }
    }
    vector<int> groupSizes(int n, vector<vector<int>>& pairs) {
        vector<int> size(n, 1);
        vector<int> parent(n);
        for (int i = 0; i < n; i++) {
            parent[i] = i;
        }
        for (int i = 0; i < pairs.size(); i++) {
            int a = pairs[i][0] - 1;
            int b = pairs[i][1] - 1;
            unionBySize(a, b, size, parent);
        }
        for (int i = 0; i < n; i++) {
            int node = i;
            int pnode = parent[node];
            size[i] = size[pnode];
        }
        return size;
    }
};
