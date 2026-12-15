class Solution {
public:
    int helper(int i,vector<int>&cost,int n,vector<int>&dp){

        if(i>=n){
            return 0;
        }
        if(dp[i]!=-1){
            return dp[i];
        }
        int one=cost[i]+helper(i+1,cost,n,dp);
        int two=cost[i]+helper(i+2,cost,n,dp);
        return dp[i]=min(one,two);
    }
    int minCostClimbingStairs(vector<int>& cost) {
        
        int n=cost.size();
        vector<int> dp(n+2,-1);
        int ans1=helper(0,cost,cost.size(),dp);
        vector<int> temp(n+2,-1);
        int ans2=helper(1,cost,cost.size(),temp);
        return min(ans1,ans2);
    }
};
