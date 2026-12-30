class Solution {
   public:
    bool helper(int i,vector<int>&nums,int subsetSum,int k,vector<bool>&used,int target) {
        
        if(k==0){
            return true;
        }
        else if(subsetSum==target){
            return helper(0,nums,0,k-1,used,target);
        }

        for(int j=i;j<nums.size();j++){
            if(!used[j]){
                used[j]=true;
                bool ans=helper(j+1,nums,subsetSum+nums[j],k,used,target);
                if(ans){
                    return true;
                }
                used[j]=false;
            }
        }
        return false;
    }
    bool canPartitionKSubsets(vector<int>& nums, int k) {
        int totsum = 0;
        for (int i = 0; i < nums.size(); i++) {
            totsum = totsum + nums[i];
        }
        if (totsum % k != 0) {
            return false;
        }
        int n=nums.size();
        vector<bool> used(n,false);
        return helper(0, nums,0,k,used,totsum/k);
    }
};