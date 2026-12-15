class Solution {
public:
    bool isPossible(int i,int j,int n,int m,vector<vector<int>>&grid,vector<vector<bool>>&visited){

        if(i<0 || j<0 || i>=n || j>=m || visited[i][j]==true || grid[i][j]==2 || grid[i][j]==0){
            return false;
        }
        return true;
    }
    int orangesRotting(vector<vector<int>>& grid) {
        
        int n=grid.size();
        int m=grid[0].size();
        queue<pair<int,int>> q;
        vector<vector<bool>> visited(n,vector<bool>(m,false));
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==2){
                    q.push({i,j});
                    visited[i][j]=true;
                }
            }
        }
        int time=0;
        while(q.size()!=0){

            int size=q.size();
            bool flag=0;
            for(int i=0;i<size;i++){
                pair<int,int> front=q.front();
                q.pop();
                int row=front.first;
                int col=front.second;
                if(isPossible(row+1,col,n,m,grid,visited)){
                    q.push({row+1,col});
                    visited[row+1][col]=true;
                    flag=1;
                }
                if(isPossible(row-1,col,n,m,grid,visited)){
                    q.push({row-1,col});
                    visited[row-1][col]=true;
                    flag=1;
                }
                if(isPossible(row,col+1,n,m,grid,visited)){
                    q.push({row,col+1});
                    visited[row][col+1]=true;
                    flag=1;
                }
                if(isPossible(row,col-1,n,m,grid,visited)){
                    q.push({row,col-1});
                    visited[row][col-1]=true;
                    flag=1;
                }
            }
            if(flag)
            {
                time++;
            }
        }
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==1 && visited[i][j]==false){
                    return -1;
                }
            }
        }
        return time;
    }
};
