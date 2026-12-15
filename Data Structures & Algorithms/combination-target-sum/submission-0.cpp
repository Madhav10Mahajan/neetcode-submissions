class Solution {
public:
    void helper(int i,vector<int>&nums,int target,vector<int>&temp,set<vector<int>>&s){
        
        if(target==0){
            s.insert(temp);
            return;
        }
        else if(target<0){
            return;
        }
        else if(i>=nums.size()){
            return;
        }
        helper(i+1,nums,target,temp,s);
        temp.push_back(nums[i]);
        helper(i,nums,target-nums[i],temp,s);
        temp.pop_back();
    }
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        
        vector<vector<int>> ans;
        vector<int> temp;
        set<vector<int>> s;
        helper(0,nums,target,temp,s);
        auto it=s.begin();
        while(it!=s.end()){
            ans.push_back(*it);
            it++;
        }
        return ans;
    }
};
