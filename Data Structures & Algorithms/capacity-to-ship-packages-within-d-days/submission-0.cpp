class Solution {
public:
    bool isPossible(vector<int>&nums,int capacity,int days){

        int numDays=1;
        int sum=0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]>capacity){
                return false;
            }
            if(sum+nums[i]<=capacity){
               sum=sum+nums[i];
            }
            else{
               sum=nums[i];
               numDays++;
            }
        }
        return numDays<=days;
    }
    int shipWithinDays(vector<int>& weights, int days) {
        
        int start=0;
        int end=1e9;
        int ans=-1;
        while(start<=end){

            int mid=(start+end)/2;
            if(isPossible(weights,mid,days)){
                ans=mid;
                end=mid-1;
            }
            else{
                start=mid+1;
            }
        }
        return ans;
    }
};