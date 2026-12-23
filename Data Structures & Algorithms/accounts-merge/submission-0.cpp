class Solution {
   public:
    int findParent(int node, vector<int>& parent) {
        if (parent[node] == node) {
            return node;
        }
        return parent[node] = findParent(parent[node], parent);
    }
    void unionBySize(int node1, int node2, vector<int>& size, vector<int>& parent) {
        int pa = findParent(node1, parent);
        int pb = findParent(node2, parent);
        if (pa == pb) {
            return;
        } else if (size[pa] >= size[pb]) {
            size[pa] += size[pb];
            parent[pb] = pa;
        } else {
            size[pb] += size[pa];
            parent[pa] = pb;
        }
    }
    vector<vector<string>> accountsMerge(vector<vector<string>>& accounts) {
        map<int, map<string, int>> ourmap;
        for (int i = 0; i < accounts.size(); i++) {
            vector<string> temp = accounts[i];
            for (int j = 1; j < temp.size(); j++) {
                ourmap[i][temp[j]]++;
            }
        }
        int n = accounts.size();
        vector<int> size(n, 1);
        vector<int> parent(n);
        for (int i = 0; i < n; i++) {
            parent[i] = i;
        }
        for (int i = 0; i < n; i++) {
            int node1 = i;
            for (int j = i + 1; j < n; j++) {
                int node2 = j;
                map<string, int> mp1 = ourmap[node1];
                map<string, int> mp2 = ourmap[node2];
                auto it = mp2.begin();
                bool flag = 0;
                while (it != mp2.end() && flag == 0) {
                    string email = it->first;
                    if (mp1.find(email) != mp1.end()) {
                        unionBySize(node1, node2, size, parent);
                        flag = 1;
                        break;
                    }
                    it++;
                }
            }
        }
        map<int, set<string>> mp;
        for (int i = 0; i < n; i++) {
            int pnode = findParent(i, parent);
            map<string, int> mp2 = ourmap[i];
            auto it = mp2.begin();
            set<string> s;
            while (it != mp2.end()) {
                string email = it->first;
                s.insert(email);
                it++;
            }
            mp[pnode].insert(s.begin(), s.end());  // you have: mp[pnode] = s;
        }
        vector<vector<string>> ans;
        auto it = mp.begin();
        while (it != mp.end()) {
            set<string> s = it->second;
            int node = it->first;
            string name = accounts[node][0];
            vector<string> temp;
            temp.push_back(name);
            auto t = s.begin();
            while (t != s.end()) {
                temp.push_back(*t);
                t++;
            }
            it++;
            ans.push_back(temp);
        }
        return ans;
    }
};