class Solution {
public:
    int search(vector<int>& nums, int target) {
        
        int start=0;
        int end=nums.size()-1;
        int index=-1;
        while(start<=end){

            int mid=(start+end)/2;
            if(nums[mid]==target){
                index=mid;
                break;
            }
            else if(nums[start]<=nums[mid]){

                if(target>=nums[start] && target<=nums[mid]){
                    end=mid-1;
                }
                else{
                    start=mid+1;
                }
            }
            else{

                if(target>=nums[mid] && target<=nums[end]){
                    start=mid+1;
                }
                else{
                    end=mid-1;
                }

            }
        }
        return index;
    }
};
