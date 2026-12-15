class Solution {
public:
    bool helper(int i,int j,int n,int m,vector<vector<char>>&board,string&word,int index,vector<vector<bool>>&visited){

        if(index>=word.size()){
            return true;
        }
        if(i<0 || j<0 || i>=n || j>=m || board[i][j]!=word[index] || visited[i][j]==true){
            return false;
        }
        visited[i][j]=true;
        bool right=helper(i,j+1,n,m,board,word,index+1,visited);
        bool left=helper(i,j-1,n,m,board,word,index+1,visited);
        bool up=helper(i-1,j,n,m,board,word,index+1,visited);
        bool down=helper(i+1,j,n,m,board,word,index+1,visited);
        return left || right || up || down;

    }
    bool isPresent(string word,vector<vector<char>>&board){
        
        int n=board.size();
        int m=board[0].size();
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(board[i][j]==word[0]){
                   vector<vector<bool>> visited(n,vector<bool>(m,false));
                    bool ans=helper(i,j,n,m,board,word,0,visited);
                    if(ans){
                        return true;
                    }
                }
            }
        }
        return false;
    }
    vector<string> findWords(vector<vector<char>>& board, vector<string>& words) {
        
        vector<string> ans;
        for(int i=0;i<words.size();i++){
            if(isPresent(words[i],board)){
                ans.push_back(words[i]);
            }
        }
        return ans;
    }
};
