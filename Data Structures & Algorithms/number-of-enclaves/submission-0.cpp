class Solution {
public:
    void helper(int i,int j,int n,int m,vector<vector<int>>&grid,vector<vector<bool>>&visited){
          
        if(i<0 || j<0 || i>=n || j>=m || grid[i][j]==0 || visited[i][j]){
            return;
        }
        visited[i][j]=true;
        helper(i,j+1,n,m,grid,visited);
        helper(i,j-1,n,m,grid,visited);
        helper(i-1,j,n,m,grid,visited);
        helper(i+1,j,n,m,grid,visited);

    }
    int numEnclaves(vector<vector<int>>& grid) {
        
        int n=grid.size();
        int m=grid[0].size();
        vector<vector<bool>> visited(n,vector<bool>(m,false));
        for(int j=0;j<m;j++){
            if(grid[0][j]==1 && !visited[0][j]){
               helper(0,j,n,m,grid,visited);
            }
        }
        for(int j=0;j<m;j++){
            if(grid[n-1][j]==1 && !visited[n-1][j]){
               helper(n-1,j,n,m,grid,visited);
            }
        }
        for(int i=0;i<n;i++){
            if(grid[i][0]==1 && !visited[i][0]){
               helper(i,0,n,m,grid,visited);
            }
        }
        for(int i=0;i<n;i++){
            if(grid[i][m-1]==1 && !visited[i][m-1]){
               helper(i,m-1,n,m,grid,visited);
            }
        }
        int count=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==1 && !visited[i][j]){
                    count++;
                }
            }
        }
        return count;
    }
};