class Solution {
public:
    void helper(int i,vector<int>&arr,int k,vector<int>&temp,vector<vector<int>>&ans,int n){
        
        if(k==0){
            ans.push_back(temp);
            return;
        }
        if(i>=n && k!=0){
            return;
        }
        for(int j=i;j<n;j++){
            temp.push_back(arr[j]);
            helper(j+1,arr,k-1,temp,ans,n);
            temp.pop_back();
        }
    }
    vector<vector<int>> combine(int n, int k) {
        
        vector<int> arr(n);
        for(int i=0;i<n;i++){
            arr[i]=i+1;
        }
        vector<int> temp;
        vector<vector<int>> ans;
        helper(0,arr,k,temp,ans,n);
        return ans;
    }
};