class Solution {
public:
    vector<vector<int>> dp;
    long long helper(int i,int j,int n,int m,vector<vector<int>>&points){
        
        if(i>=n){
            return 0;
        }
        else if(dp[i][j]!=-1){
            return dp[i][j];
        }
        long long maxi=-1e9;
        for(int col=0;col<m;col++){
            long long ans=points[i][col]-abs(j-col)+helper(i+1,col,n,m,points);
            maxi=max(maxi,ans);
        }
        return dp[i][j]=maxi;
    }
    long long maxPoints(vector<vector<int>>& points) {
        
        int n=points.size();
        int m=points[0].size();
        long long maxi=-1e9;
        for(int j=0;j<m;j++){
            dp.resize(n+1,vector<int>(m+1,-1));
            long long ans=points[0][j]+helper(1,j,n,m,points);
            maxi=max(maxi,ans);
        }
        return maxi;
    }
};