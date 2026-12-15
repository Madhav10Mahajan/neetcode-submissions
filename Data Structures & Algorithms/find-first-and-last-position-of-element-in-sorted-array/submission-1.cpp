class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        
        if(nums.size()==0){
            return {-1,-1};
        }
        int start=0;
        int end=nums.size()-1;
        int startIndex=-1;
        int endIndex=-1;
        while(start<=end){

            int mid=(start+end)/2;
            if(nums[mid]>target){
                end=mid-1;
            }
            else if(nums[mid]==target){
                endIndex=mid;
                start=mid+1;
            }
            else{
                start=mid+1;
            }
        }
        start=0;
        end=nums.size()-1;
        while(start<=end){

            int mid=(start+end)/2;
            if(nums[mid]<target){
                start=mid+1;
            }
            else if(nums[mid]==target){
                startIndex=mid;
                end=mid-1;
            }
            else{
                end=mid-1;
            }
        }
        cout<<startIndex<<" "<<endIndex<<endl;
        if(nums[startIndex]!=target){
            return {-1,-1};
        }
        return {startIndex,endIndex};
    }
};