class Solution {
public:
    int helper(int i,int flag,vector<int>&prices,int n,vector<vector<int>>&dp){
        
        if(i>=n){
            return 0;
        }
        if(dp[i][flag]!=-1){
            return dp[i][flag];
        }
        int maxi=0;
        if(flag==1){

            int sell=prices[i]+helper(i+1,0,prices,n,dp);
            int notSell=helper(i+1,flag,prices,n,dp);
            maxi=max(sell,notSell);
        }
        else{ 
            int buy=-prices[i]+helper(i,1,prices,n,dp);
            int notBuy=helper(i+1,flag,prices,n,dp);
            maxi=max(buy,notBuy);
        }    
        return dp[i][flag]=maxi;
    }
    int maxProfit(vector<int>& prices) {
        
        int n=prices.size();
        vector<vector<int>> dp(n+1,vector<int>(2,-1));
        return helper(0,0,prices,n,dp);
    }
};