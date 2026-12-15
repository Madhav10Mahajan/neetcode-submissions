class Solution {
public:
    void dfs(int node,map<int,vector<int>>&ourmap,vector<bool>&visited){

        visited[node]=true;
        vector<int> temp=ourmap[node];
        for(int i=0;i<temp.size();i++){
            if(visited[temp[i]]!=true){
                dfs(temp[i],ourmap,visited);
            }
        }
    }
    bool checkConnected(int n,map<int,vector<int>>&ourmap){
       
       vector<bool> visited(n,false);
       int count=0;
       for(int i=0;i<n;i++){
           if(visited[i]!=true){
            count++;
             dfs(i,ourmap,visited);
           }
       }
       return count<=1;

    }
    bool helper(int node,map<int,vector<int>>&ourmap,vector<bool>&visited,vector<int>&parent){

        visited[node]=true;
        vector<int> temp=ourmap[node];
        for(int i=0;i<temp.size();i++){
            if(visited[temp[i]]!=true){
                parent[temp[i]]=node;
                bool ans=helper(temp[i],ourmap,visited,parent);
                if(ans){
                    return true;
                }
            }
            else if(visited[temp[i]]==true && temp[i]!=parent[node]){
                return true;
            }
        }
        return false;
    }
    bool checkCycle(int n,map<int,vector<int>>&ourmap){
        
        vector<bool> visited(n,false);
        vector<int> parent(n,-1);
        for(int i=0;i<n;i++){
            if(visited[i]!=true){
                parent[i]=-1;
                bool ans=helper(i,ourmap,visited,parent);
                if(ans){
                    return true;
                }
            }
        }
        return false;

    }
    bool validTree(int n, vector<vector<int>>& edges) {
        
        map<int,vector<int>> ourmap;
        for(int i=0;i<edges.size();i++){
            int a=edges[i][0];
            int b=edges[i][1];
            ourmap[a].push_back(b);
            ourmap[b].push_back(a);
        }
        bool isConnected=checkConnected(n,ourmap);
        bool hasCycle=checkCycle(n,ourmap);
        cout<<isConnected<<" "<<hasCycle<<endl;
        if(!isConnected || hasCycle){
            return false;
        }
        return true;
    }
};
