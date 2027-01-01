class Solution {
   public:
    map<int, vector<int>> ourmap;
    vector<bool> dfsVisited;
    vector<bool> visited;
    vector<int> ans;
    map<int,int> hasCycle;
    bool dfs(int node) {
        vector<int> temp = ourmap[node];
        visited[node] = true;
        dfsVisited[node]=true;
        for (int i = 0; i < temp.size(); i++) {           
            if(!visited[temp[i]]){
                bool s=dfs(temp[i]);
                if(s){
                    hasCycle[node]++;
                    return true;
                }
            }
            else if(visited[temp[i]] && dfsVisited[temp[i]]){
                hasCycle[node]++;
                return true;
            }
        }
        dfsVisited[node]=false;
        return false;
    }
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        int n = graph.size();
        dfsVisited.resize(n+1,false);
        visited.resize(n+1, false);
        for (int i = 0; i < graph.size(); i++) {
            vector<int> v = graph[i];
            for (int j = 0; j < v.size(); j++) {
                ourmap[i].push_back(v[j]);
            }
        }
        for (int i = 0; i < n; i++) {
            if (!visited[i]) {
                dfs(i);
            }
        }
        for(int i=0;i<n;i++){
            if(hasCycle.find(i)==hasCycle.end()){
                ans.push_back(i);
            }
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};
