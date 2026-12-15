class Solution {
public:
    vector<vector<int>> dp;
    bool helper(int i,vector<int>&nums,int target,int n){
        
        if(target==0){
            return true;
        }
        if(i>=n){
           return false;
        }
        if(dp[i][target]!=-1){
            return dp[i][target];
        }
        bool nottake=helper(i+1,nums,target,n);
        bool take=false;
        if(nums[i]<=target){
            take=helper(i+1,nums,target-nums[i],n);
        }
        return dp[i][target]=take || nottake; 
    }
    bool canPartition(vector<int>& nums) {
        
        int sum=0;
        int n=nums.size();
        for(int i=0;i<n;i++){
            sum=sum+nums[i];
        }
        if(sum%2!=0){
            return false;
        }
        dp.resize(n,vector<int>((sum/2)+1,-1));
        return helper(0,nums,sum/2,n);
    }
};
