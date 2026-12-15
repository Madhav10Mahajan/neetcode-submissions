class Solution {
public:
    void dfs(int node,map<int,vector<int>>&ourmap,vector<bool>&visited){

        visited[node]=true;
        vector<int> temp=ourmap[node];
        for(int i=0;i<temp.size();i++)
        {
            if(!visited[temp[i]]){
                dfs(temp[i],ourmap,visited);
            }
        }
    }
    int findCircleNum(vector<vector<int>>& arr) {
        
        map<int,vector<int>> ourmap;
        int n=arr.size();
        int m=arr[0].size();
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(arr[i][j]==1 && i!=j){
                    ourmap[i].push_back(j);
                }
            }
        }
        vector<bool> visited(n,false);
        int count=0;
        for(int i=0;i<n;i++){
            if(!visited[i]){
                dfs(i,ourmap,visited);
                count++;
            }
        }
        return count;
    }
};