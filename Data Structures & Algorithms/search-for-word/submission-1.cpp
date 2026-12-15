class Solution {
public:
   bool helper(int i,int j,int n,int m,vector<vector<char>>&board,string word,int index,vector<vector<bool>>&visited){
       
       if(index>=word.size()){
        return true;
       }
       if(i<0 || j<0 || i>=n || j>=m || word[index]!=board[i][j] || visited[i][j]){
           return false;
       }
       visited[i][j]=true;
       bool right=helper(i,j+1,n,m,board,word,index+1,visited);
       bool left=helper(i,j-1,n,m,board,word,index+1,visited);
       bool up=helper(i-1,j,n,m,board,word,index+1,visited);
       bool down=helper(i+1,j,n,m,board,word,index+1,visited);
       visited[i][j]=false;
       if(up || down || left || right){
        return true;
       }
       return false;
   }
    bool exist(vector<vector<char>>& board, string word) {
        
        int n=board.size();
        int m=board[0].size();
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++)
               if(board[i][j]==word[0]){
                  vector<vector<bool>>visited(n,vector<bool>(m,false));
                  bool ans=helper(i,j,n,m,board,word,0,visited);
                  if(ans){
                    return true;
                }
            }
        }
        return false;
    }
};
