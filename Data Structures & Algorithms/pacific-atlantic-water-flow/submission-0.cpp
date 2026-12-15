class Solution {
public:
    bool isPossible(int i,int j,int n,int m,vector<vector<int>>&heights,vector<vector<bool>>&visited,int h){

        if(i<0 || j<0 || i>=n || j>=m || visited[i][j]){
            return false;
        }
        return heights[i][j]>=h;
    }
    void helper(queue<pair<int,int>>&q,vector<vector<bool>>&visited,vector<vector<int>>&heights){

        int n=heights.size();
        int m=heights[0].size();
        while(q.size()!=0){

            pair<int,int> front=q.front();
            q.pop();
            int i=front.first;
            int j=front.second;
            int h=heights[i][j];
            if(isPossible(i,j+1,n,m,heights,visited,h)){
                q.push({i,j+1});
                visited[i][j+1]=true;
            }
            if(isPossible(i,j-1,n,m,heights,visited,h)){
                q.push({i,j-1});
                visited[i][j-1]=true;
            }
            if(isPossible(i-1,j,n,m,heights,visited,h)){
                q.push({i-1,j});
                visited[i-1][j]=true;
            }
            if(isPossible(i+1,j,n,m,heights,visited,h)){
                q.push({i+1,j});
                visited[i+1][j]=true;
            }
        }
    }
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        
        int n=heights.size();
        int m=heights[0].size();
        queue<pair<int,int>> q;
        queue<pair<int,int>> p;
        vector<vector<bool>> atlantic(n,vector<bool>(m,false));
        vector<vector<bool>> pacific(n,vector<bool>(m,false));
        for(int j=0;j<m;j++){
            q.push({0,j});
            pacific[0][j]=true;
        }
        for(int i=0;i<n;i++){
            q.push({i,0});
            pacific[i][0]=true;
        }
        for(int j=0;j<m;j++){
            p.push({n-1,j});
            atlantic[n-1][j]=true;
        }
        for(int i=0;i<n;i++){
            p.push({i,m-1});
            atlantic[i][m-1]=true;
        }
        helper(q,pacific,heights);
        helper(p,atlantic,heights);
        vector<vector<int>> ans;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(pacific[i][j] && atlantic[i][j]){
                    ans.push_back({i,j});
                }
            }
        }
        return ans;

    }
};
