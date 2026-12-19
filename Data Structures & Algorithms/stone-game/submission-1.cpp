class Solution {
   public:
    int helper(vector<int> piles, int turn, int n, int start, int end,vector<vector<int>>&dp) {
        
        if(start>end){
            return 0;
        }
        int maxi=-1e9;
        if(dp[start][end]!=-1){
            return dp[start][end];
        }
        if (turn) {
            int takeFromStart = piles[start] + helper(piles, 0, n, start + 1, end,dp);
            int takeFromEnd = piles[end] + helper(piles, 0, n, start, end - 1,dp);
            maxi=max(takeFromStart,takeFromEnd);

        } else {
            int takeFromStart = -piles[start] + helper(piles, 1, n, start + 1, end,dp);
            int takeFromEnd = -piles[end] + helper(piles, 1, n, start, end - 1,dp);
            maxi=max(takeFromStart,takeFromEnd);
        }
        return dp[start][end]=maxi;
    }
    bool stoneGame(vector<int>& piles) { 
        
        int n=piles.size();
        vector<vector<int>> dp(n+1,vector<int>(n+1,-1));
        return helper(piles, 1, piles.size(), 0, piles.size() - 1,dp)>0; 
        }
};