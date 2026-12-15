class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        
        int n=matrix.size();
        int m=matrix[0].size();
        int rowstart=0;
        int rowend=n-1;
        int colstart=0;
        int colend=m-1;
        vector<int> ans;
        int count=0;
        while(rowstart<=rowend && colstart<=colend){

            for(int j=colstart;j<=colend;j++){
                ans.push_back(matrix[rowstart][j]);
                count++;
            }
            if(count>=n*m){
                break;
            }
            rowstart++;
            for(int i=rowstart;i<=rowend;i++){
                ans.push_back(matrix[i][colend]);
                count++;
            }
            if(count>=n*m){
                break;
            }
            colend--;
            for(int j=colend;j>=colstart;j--){
                ans.push_back(matrix[rowend][j]);
                count++;
            }
            if(count>=n*m){
                break;
            }
            rowend--;
            for(int i=rowend;i>=rowstart;i--){
                ans.push_back(matrix[i][colstart]);
                count++;
            }
            if(count>=n*m){
                break;
            }
            colstart++;
        }
        return ans;
    }
};
