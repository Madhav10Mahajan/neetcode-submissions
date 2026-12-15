class Solution {
public:
    int helper(int i,int n,vector<int>&dp){
        
        if(i==n){
            return 1;
        }
        else if(i>n){
            return 0;
        }
        if(dp[i]!=-1){
            return dp[i];
        }
        int one=helper(i+1,n,dp);
        int two=helper(i+2,n,dp);
        return dp[i]=one+two;
    }
    int climbStairs(int n) {
        
        vector<int> dp(n+1,-1);
        int ans=helper(0,n,dp);
        return ans;
    }
};
