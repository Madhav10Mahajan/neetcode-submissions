class Solution {
public:
    int jump(vector<int>& nums) {
        
        int n=nums.size();
        vector<int> dp(n,1e9);
        dp[0]=0;
        for(int i=1;i<n;i++){
            
            int mini=dp[i];
            for(int j=i-1;j>=0;j--){
                if(nums[j]+j>=i){
                    mini=min(mini,dp[j]+1);
                }
            }
            dp[i]=mini;
        }
        for(int i=0;i<n;i++){
            cout<<dp[i]<<" ";
        }
        return dp[n-1];
    }
};
