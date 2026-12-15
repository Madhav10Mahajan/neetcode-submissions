class Solution {
public:
    void helper(int i,int j,int n,int m,vector<vector<int>>&grid,vector<vector<bool>>&visited,int &area){

        if(i<0 || j<0 || i>=n || j>=m || grid[i][j]==0 || visited[i][j]){
            return;
        }
        visited[i][j]=true;
        area++;
        helper(i,j+1,n,m,grid,visited,area);
        helper(i,j-1,n,m,grid,visited,area);
        helper(i-1,j,n,m,grid,visited,area);
        helper(i+1,j,n,m,grid,visited,area);
    }
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        
        int n=grid.size();
        int m=grid[0].size();
        int maxi=0;
        vector<vector<bool>> visited(n,vector<bool>(m,false));
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==1 && visited[i][j]!=true){
                    int area=0;
                    helper(i,j,n,m,grid,visited,area);
                    maxi=max(maxi,area);
                }
            }
        }
        return maxi;
    }
};
