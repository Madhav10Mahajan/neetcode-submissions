class Solution {
public:
    bool isPossible(int i,int j,int n,int m,vector<vector<int>>&grid){

        if(i<0 || j<0 || i>=n || j>=m || grid[i][j]==-1){
            return false;
        }
        return true;
    }
    void islandsAndTreasure(vector<vector<int>>& grid) {
        
        int n=grid.size();
        int m=grid[0].size();
        priority_queue<pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>>,greater<pair<int,pair<int,int>>>> q;
        vector<vector<int>> distance(n,vector<int>(m,1e9));
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==0){
                    q.push({0,{i,j}});
                    distance[i][j]=0;
                }
                else if(grid[i][j]==-1){
                    distance[i][j]=-1;
                }
            }
        }
        while(q.size()!=0){
            
            pair<int,pair<int,int>> front=q.top();
            q.pop();
            int row=front.second.first;
            int col=front.second.second;
            int d=front.first;
            if(isPossible(row+1,col,n,m,grid)){
               if(d+1<distance[row+1][col]){
               distance[row+1][col]=d+1;
               q.push({d+1,{row+1,col}});
               }
            }
            if(isPossible(row-1,col,n,m,grid)){
                if(d+1<distance[row-1][col]){
                    distance[row-1][col]=d+1;
                    q.push({d+1,{row-1,col}});
                }
            }
            if(isPossible(row,col+1,n,m,grid)){
                if(d+1<distance[row][col+1]){
                    distance[row][col+1]=d+1;
                    q.push({d+1,{row,col+1}});
                }
            }
            if(isPossible(row,col-1,n,m,grid)){
                if(d+1<distance[row][col-1]){
                    distance[row][col-1]=d+1;
                    q.push({d+1,{row,col-1}});
                }
            }

        }
        grid=distance;
    }
};
