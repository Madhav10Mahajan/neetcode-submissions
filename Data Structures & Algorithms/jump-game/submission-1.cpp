class Solution {
public:
    bool canJump(vector<int>& nums) {
        
        bool found=false;
        int n=nums.size();
        for(int i=0;i<n;i++){
            if(nums[i]==0){
                found=true;
                break;
            }
        }
        if(!found){
            return true;
        }
        map<int,int,greater<int>> ourmap;
        for(int i=0;i<n-1;i++){
            if(nums[i]!=0){
            int maxIndex=i+nums[i];
            ourmap[maxIndex]++;
            }
            else{
               if(ourmap.size()!=0){
                auto it=ourmap.begin();
                if(it->first<=i){
                  return false;
                }
               }
               else{
                return false;
               }
            }
        }
        return true;

    }
};
