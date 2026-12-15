class Solution {
public:
    int helper(int i,vector<int>&nums,int n,vector<int>&dp){
         
        if(i>=n){
            return 0;
        }
        if(dp[i]!=-1){
            return dp[i];
        }
        int nottake=helper(i+1,nums,n,dp);
        int take=nums[i]+helper(i+2,nums,n,dp);
        return dp[i]=max(take,nottake);
    }
    int rob(vector<int>& nums) {
        
        vector<int> dp(nums.size()+1,-1);
        return helper(0,nums,nums.size(),dp);
    }
};
