class Solution {
public:
    int helper(int i,vector<int>&days,vector<int>&costs,int next,int n,vector<vector<int>>&dp){
        
        if(i>=n){
            return 0;
        }
        else if(dp[i][next]!=-1){
            return dp[i][next];
        }
        int mini=1e9;
        if(days[i]<=next){
            int ans=helper(i+1,days,costs,next,n,dp);
            mini=min(mini,ans);
        }
        else{
            int oneDay=costs[0]+helper(i+1,days,costs,days[i],n,dp);
            int sevenDays=costs[1]+helper(i+1,days,costs,days[i]+6,n,dp);
            int thirtyDays=costs[2]+helper(i+1,days,costs,days[i]+29,n,dp);
            mini=min(mini,min(oneDay,min(sevenDays,thirtyDays)));
        }
        return dp[i][next]=mini;
        
    }
    int mincostTickets(vector<int>& days, vector<int>& costs) {
        
        vector<vector<int>> dp(days.size()+1,vector<int>(1000,-1));
        return helper(0,days,costs,0,days.size(),dp);
    }
};