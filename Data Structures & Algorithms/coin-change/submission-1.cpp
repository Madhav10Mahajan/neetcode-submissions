class Solution {
public:
    vector<vector<int>> dp;
    int helper(int i,vector<int>&coins,int target,int n){

        if(target==0){
            return 0;
        }
        if(i==n-1){
            if(target%coins[i]==0){
                return target/coins[i];
            }
            return 1e9;
        }
        if(dp[i][target]!=-1){
            return dp[i][target];
        }
        int nottake=helper(i+1,coins,target,n);
        int take=1e9;
        if(coins[i]<=target){
            take=1+helper(i,coins,target-coins[i],n);
        }
        return dp[i][target]=min(take,nottake);
    }
    int coinChange(vector<int>& coins, int amount) {
        
        int n=coins.size();
        dp.resize(n,vector<int>(amount+1,-1));
        int ans=helper(0,coins,amount,n);
        return ans>=1e9? -1:ans;
    }
};
