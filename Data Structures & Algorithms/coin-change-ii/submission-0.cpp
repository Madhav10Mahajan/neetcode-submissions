class Solution {
public:
    vector<vector<int>> dp;
    int helper(int i,vector<int>&nums,int target,int n){

        if(i==n-1){
            if(target%nums[i]==0){
                return 1;
            }
            return 0;
        }
        else if(dp[i][target]!=-1){
            return dp[i][target];
        }
        int take=0;
        if(nums[i]<=target){
            take=helper(i,nums,target-nums[i],n);
        }
        int nottake=helper(i+1,nums,target,n);
        return dp[i][target]=take+nottake;
    }
    int change(int amount, vector<int>& coins) {
        
        dp.resize(coins.size(),vector<int>(amount+1,-1));
        return helper(0,coins,amount,coins.size());
    }
};
