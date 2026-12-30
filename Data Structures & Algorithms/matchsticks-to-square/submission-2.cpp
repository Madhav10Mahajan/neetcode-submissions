class Solution {
   public:
   vector<bool> used;
    bool helper(int i, vector<int>& nums, int target, int n, int k,int sum) {
        if (k==0) {
            return true;
        }
        else if(sum==target){
            return helper(0,nums,target,n,k-1,0);
        }
        else if(i>=n){
            return false;
        }
        for (int j = i; j < n; j++) {
            if(used[j] || sum+nums[j]>target){
                continue;
            }
            used[j]=true;
            sum=sum+nums[j];
            bool ans = helper(j + 1, nums, target, n, k,sum);
            if(ans){
                return true;
            }
            used[j]=false;
            sum=sum-nums[j];
        }
        return false;
    }
    bool makesquare(vector<int>& nums) {
        int n = nums.size();
        int sum = 0;
        for (int i = 0; i < n; i++) {
            sum = sum + nums[i];
        }
        if (sum % 4 != 0) {
            return false;
        }
        used.resize(n,false);
        return helper(0, nums, sum / 4, n, 4,0);
    }
};