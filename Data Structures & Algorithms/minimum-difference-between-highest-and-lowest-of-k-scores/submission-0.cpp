class Solution {
public:
    int minimumDifference(vector<int>& nums, int k) {
        
        sort(nums.begin(),nums.end());
        int i=0;
        int j=k-1;
        int mini=abs(nums[0]-nums[k-1]);
        while(j<nums.size()){
            int diff=abs(nums[j]-nums[i]);
            mini=min(mini,diff);
            i++;
            j++;
        }
        return mini;
    }
};