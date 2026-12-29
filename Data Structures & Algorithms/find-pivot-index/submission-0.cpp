class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        
        int n=nums.size();
        vector<int> prefix(n,0);
        prefix[0]=nums[0];
        for(int i=1;i<n;i++){
            prefix[i]=prefix[i-1]+nums[i];
        }
        for(int i=0;i<n;i++){
            int leftSum=0;
            if(i-1>=0){
                leftSum=prefix[i-1];
            }
            int rightSum=0;
            if(i+1<n){
                rightSum=prefix[n-1]-prefix[i];
            }
            if(leftSum==rightSum){
                return i;
            }
        }
        return -1;
    }
};