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
        
        int n=nums.size();
        if(n==1){
            return nums[0];
        }
        vector<int> dp(n+1,-1);
        int ans1=helper(0,nums,n-1,dp);
        vector<int> temp(n+1,-1);
        int ans2=helper(1,nums,n,temp);
        return max(ans1,ans2);
    }
};
