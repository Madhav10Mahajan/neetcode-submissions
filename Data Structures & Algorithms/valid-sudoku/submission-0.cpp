class Solution {
public:
    bool isPossible(int row,int col,int n,int m,vector<vector<char>>&board,char num){

        for(int j=0;j<m;j++){
            if(board[row][j]==num){
                return false;
            }
        }
        for(int i=0;i<n;i++){
            if(board[i][col]==num){
                return false;
            }
        }
        row=row-row%3;
        col=col-col%3;
        for(int i=0;i<3;i++){
            for(int j=0;j<3;j++){
                if(board[row+i][col+j]==num){
                    return false;
                }
            }
        }
        return true;
    }
    bool isValidSudoku(vector<vector<char>>& board) {
        
        int n=board.size();
        int m=board[0].size();
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(board[i][j]!='.'){
                    char num=board[i][j];
                    board[i][j]='.';
                    bool ans=isPossible(i,j,n,m,board,num);
                    if(ans==false){
                        cout<<i<<" "<<j<<endl;
                        return false;
                    }
                    else{
                        board[i][j]=num;
                    }
                }
            }
        }
        return true;
    }
};
