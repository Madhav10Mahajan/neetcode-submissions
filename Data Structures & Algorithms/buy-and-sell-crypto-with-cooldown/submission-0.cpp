class Solution {
public:
    vector<vector<int>> dp;
    int helper(int i,bool flag,vector<int>&prices,int n){
        
        if(i>=n)
        {
            return 0;
        }
        if(dp[i][flag]!=-1){
            return dp[i][flag];
        }
        int maxi=0;
        if(flag){
            int sell=prices[i]+helper(i+2,0,prices,n);
            int notsell=helper(i+1,flag,prices,n);
            maxi=max(maxi,max(sell,notsell));
        }
        else{

            int buy=-prices[i]+helper(i+1,1,prices,n);
            int notbuy=helper(i+1,flag,prices,n);
            maxi=max(maxi,max(buy,notbuy));
        }
        return dp[i][flag]=maxi;
    }
    int maxProfit(vector<int>& prices) {
        
        int n=prices.size();
        dp.resize(n,vector<int>(2,-1));
        return helper(0,0,prices,n);
    }
};
