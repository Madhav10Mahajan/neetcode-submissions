class Solution {
public:
    void helper(int i,vector<int>&nums,vector<int>&temp,set<vector<int>>&s){

        if(i>=nums.size()){
            s.insert(temp);
            return;
        }
        helper(i+1,nums,temp,s);
        temp.push_back(nums[i]);
        helper(i+1,nums,temp,s);
        temp.pop_back();
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        
        set<vector<int>> s;
        vector<vector<int>> ans;
        vector<int> temp;
        sort(nums.begin(),nums.end());
        helper(0,nums,temp,s);
        auto it=s.begin();
        while(it!=s.end()){
            ans.push_back(*it);
            it++;
        }
        return ans;
    }
};