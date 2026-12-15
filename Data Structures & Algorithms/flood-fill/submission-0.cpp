class Solution {
public:
    vector<vector<bool>> visited;
    void helper(int i,int j,int n,int m,vector<vector<int>>&image,int originalColor,int newColor){

        if(i<0 || i>=n || j<0 || j>=m || image[i][j]!=originalColor || visited[i][j]){
            return;
        }
        image[i][j]=newColor;
        visited[i][j]=true;
        helper(i,j+1,n,m,image,originalColor,newColor);
        helper(i,j-1,n,m,image,originalColor,newColor);
        helper(i-1,j,n,m,image,originalColor,newColor);
        helper(i+1,j,n,m,image,originalColor,newColor);
    }
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        
        int n=image.size();
        int m=image[0].size();
        visited.resize(n,vector<bool>(m,false));
        int originalColor=image[sr][sc];
        helper(sr,sc,n,m,image,originalColor,color);
        return image;
    }
};