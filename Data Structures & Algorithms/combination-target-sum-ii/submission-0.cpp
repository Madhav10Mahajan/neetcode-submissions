class Solution {
public:
    void helper(int i,vector<int>&nums,int target,vector<int>&temp,set<vector<int>>&s){
       
       if(target==0){
        s.insert(temp);
        return;
       }
       if(i>=nums.size() || target<0){
         return;
       }
       helper(i+1,nums,target,temp,s);
       temp.push_back(nums[i]);
       helper(i+1,nums,target-nums[i],temp,s);
       temp.pop_back();
        
    }
    vector<vector<int>> combinationSum2(vector<int>& nums, int target) {
        
        vector<vector<int>> ans;
        set<vector<int>> s;
        vector<int> temp;
        sort(nums.begin(),nums.end());
        helper(0,nums,target,temp,s);
        auto it=s.begin();
        while(it!=s.end()){
            ans.push_back(*it);
            it++;
        }
        return ans;
    }
};
