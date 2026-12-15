class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        
        map<int,int> ourmap;
        int count=0;
        int sum=0;
        for(int i=0;i<nums.size();i++){
            sum=sum+nums[i];
            if(sum==k){
                count++;
            }
            count=count+ourmap[sum-k];
            ourmap[sum]++;
        }
        return count;
    }
};