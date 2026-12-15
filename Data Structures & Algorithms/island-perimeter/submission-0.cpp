class Solution {
public:
    void helper(int i,int j,int n,int m,vector<vector<int>>&grid,vector<vector<bool>>&visited,vector<pair<int,int>>&temp){

        if(i<0 || j<0 || i>=n || j>=m || visited[i][j] || grid[i][j]==0){
            return;
        }
        temp.push_back(make_pair(i,j));
        visited[i][j]=true;
        helper(i,j+1,n,m,grid,visited,temp);
        helper(i,j-1,n,m,grid,visited,temp);
        helper(i-1,j,n,m,grid,visited,temp);
        helper(i+1,j,n,m,grid,visited,temp);
    }
    int islandPerimeter(vector<vector<int>>& grid) {
        
        int n=grid.size();
        int m=grid[0].size();
        vector<vector<bool>> visited(n,vector<bool>(m,false));
        vector<pair<int,int>> temp;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==1 && visited[i][j]!=true){
                    helper(i,j,n,m,grid,visited,temp);
                }
            }
        }
        int count=0;
        for(int i=0;i<temp.size();i++){

            pair<int,int> p=temp[i];
            int row=p.first;
            int col=p.second;
            cout<<row<<" "<<col<<endl;
            if(row==0){
                count++;
            }
            if(col==0){
                count++;
            }
            if(row==n-1){
                count++;
            }
            if(col==m-1){
                count++;
            }
            if(col+1<=m-1 && grid[row][col+1]==0){
                count++;
            }
            if(col-1>=0 && grid[row][col-1]==0){
                count++;
            }
            if(row+1<=n-1 && grid[row+1][col]==0){
                count++;
            }
            if(row-1>=0 && grid[row-1][col]==0){
                count++;
            }
        }
        return count;
    }
};