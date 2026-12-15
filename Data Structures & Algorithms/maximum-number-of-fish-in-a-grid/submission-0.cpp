class Solution {
public:
    void helper(int i,int j,int n,int m,vector<vector<int>>&grid,vector<vector<bool>>&visited,int &fishes){

        if(i<0 || j<0 || i>=n || j>=m || visited[i][j] || grid[i][j]==0){
            return;
        }
        fishes=fishes+grid[i][j];
        visited[i][j]=true;
        helper(i,j+1,n,m,grid,visited,fishes);
        helper(i,j-1,n,m,grid,visited,fishes);
        helper(i-1,j,n,m,grid,visited,fishes);
        helper(i+1,j,n,m,grid,visited,fishes);

    }
    int findMaxFish(vector<vector<int>>& grid) {
        
        int n=grid.size();
        int m=grid[0].size();
        vector<vector<bool>> visited(n,vector<bool>(m,false));
        int maxi=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]!=0 && visited[i][j]==false){
                    int fishes=0;
                    helper(i,j,n,m,grid,visited,fishes);
                    maxi=max(maxi,fishes);
                }
            }
        }
        return maxi;
    }
};
