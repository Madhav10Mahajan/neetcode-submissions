class Solution {
   public:
    int helper(int i,vector<int>&nums,int n,int currXor){
        
        if(i>=n){
            return currXor;
        }
        int take=helper(i+1,nums,n,currXor^nums[i]);
        int nottake=helper(i+1,nums,n,currXor);
        return take+nottake;
    }
    int subsetXORSum(vector<int>& nums) {
        return helper(0,nums,nums.size(),0);
    }
};