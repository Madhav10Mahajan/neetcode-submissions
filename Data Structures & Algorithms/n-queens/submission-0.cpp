class Solution {
public:
    bool isPossible(int row,int col,vector<string>&temp,int n){

        int i=row;
        int j=col;
        int m=n;
        while(i>=0){
            if(temp[i][j]=='Q'){
                return false;
            }
            i--;
        }
        i=row;
        while(i<n){
            if(temp[i][j]=='Q'){
                return false;
            }
            i++;
        }
        i=row;
        while(j<m){
            if(temp[i][j]=='Q'){
                return false;
            }
            j++;
        }
        j=col;
        while(j>=0){
            if(temp[i][j]=='Q'){
                return false;
            }
            j--;
        }
        j=col;
        while(i>=0 && j>=0){
            if(temp[i][j]=='Q'){
                return false;
            }
            i--;
            j--;
        }
        i=row;
        j=col;
        while(i<n && j<m){
            if(temp[i][j]=='Q'){
                return false;
            }
            i++;
            j++;
        }
        i=row;
        j=col;
        while(i>=0 && j<m){
            if(temp[i][j]=='Q'){
                return false;
            }
            i--;
            j++;
        }
        i=row;
        j=col;
        while(i<n && j>=0){
            if(temp[i][j]=='Q'){
                return false;
            }
            i++;
            j--;
        }
        return true;
    }
    bool helper(int row,vector<string>&temp,vector<vector<string>>&ans,int n){
        
        if(row>=n){
           ans.push_back(temp);
           return true;
        }

        for(int j=0;j<n;j++){
            if(temp[row][j]=='.'){
                if(isPossible(row,j,temp,n)){
                    temp[row][j]='Q';
                    helper(row+1,temp,ans,n);
                    temp[row][j]='.';
                }
            }
        }
        return false;
    }
    vector<vector<string>> solveNQueens(int n) {
        
        vector<vector<string>> ans;
        vector<string> temp;
        string s;
        for(int i=0;i<n;i++){
            s.push_back('.');
        }
        for(int i=0;i<n;i++){
            temp.push_back(s);
        }
        helper(0,temp,ans,n);
        return ans;
    }
};
