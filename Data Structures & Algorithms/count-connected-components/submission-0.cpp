class Solution {
public:
    void dfs(int node,map<int,vector<int>>&ourmap,vector<bool>&visited){

        vector<int> temp=ourmap[node];
        visited[node]=true;
        for(int i=0;i<temp.size();i++){
            if(visited[temp[i]]!=true){
                dfs(temp[i],ourmap,visited);
            }
        }
    }
    int countComponents(int n, vector<vector<int>>& edges) {
         
        map<int,vector<int>> ourmap;
        for(int i=0;i<edges.size();i++){

            int a=edges[i][0];
            int b=edges[i][1];
            ourmap[a].push_back(b);
            ourmap[b].push_back(a);
        }
        vector<bool> visited(n,false);
        int count=0;
        for(int i=0;i<n;i++){
            if(visited[i]!=true)
            {
                dfs(i,ourmap,visited);
                count++;
            }
        }
        return count;
    }
};
