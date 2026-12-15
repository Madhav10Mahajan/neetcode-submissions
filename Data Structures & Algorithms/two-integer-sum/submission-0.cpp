class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        
        map<int,int> ourmap;
        for(int i=0;i<nums.size();i++){
            
            if(ourmap.find(target-nums[i])!=ourmap.end()){
                return {ourmap[target-nums[i]],i};
            }
            ourmap[nums[i]]=i;
        }
        return {};
    }
};
