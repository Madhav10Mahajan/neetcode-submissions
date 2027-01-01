class Solution {
   public:
    map<int, vector<int>> ourmap;
    vector<int> color;
    bool dfs(int node){

        vector<int> temp=ourmap[node];
        for(int i=0;i<temp.size();i++){
            if(color[temp[i]]==-1){
                color[temp[i]]=1-color[node];
                bool ans=dfs(temp[i]);
                if(!ans){
                    return false;
                }
            }
            else if(color[temp[i]]==color[node]){
                return false;
            }
        }
        return true;
    }
    bool helper(int n) {

        for(int i=0;i<n;i++){
            if(color[i]==-1){
               color[i]=1;
               bool ans=dfs(i);
               if(!ans){
                return false;
               }
            }
        }
        return true;
    }
    bool isBipartite(vector<vector<int>>& graph) {

        int n=graph.size()+1;
        color.resize(n,-1);
        for (int i = 0; i < graph.size(); i++) {
            vector<int> v = graph[i];
            for (int j = 0; j < v.size(); j++) {
                ourmap[i].push_back(v[j]);
            }
        }
        return helper(n);
    }
};
