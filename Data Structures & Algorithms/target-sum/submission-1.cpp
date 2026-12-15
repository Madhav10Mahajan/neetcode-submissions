class Solution {
public:
    map<pair<int,int>,int> dp;
    int helper(int i,vector<int>&nums,int currSum,int target,int n){
        
        if(i>=n){
            return currSum==target? 1:0;
        }
        if(dp.find({i,currSum})!=dp.end()){
            return dp[{i,currSum}];
        }
        int plus=helper(i+1,nums,currSum+nums[i],target,n);
        int minus=helper(i+1,nums,currSum-nums[i],target,n);
        return dp[{i,currSum}]=plus+minus;
    }
    int findTargetSumWays(vector<int>& nums, int target) {
        
        return helper(0,nums,0,target,nums.size());
    }
};
