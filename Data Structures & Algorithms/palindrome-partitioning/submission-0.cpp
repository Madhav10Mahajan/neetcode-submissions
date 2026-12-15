class Solution {
public:
    bool isPalindrome(string s){

        int start=0;
        int end=s.size()-1;
        while(start<=end){

            if(s[start]!=s[end]){
                return false;
            }
            start++;
            end--;
        }
        return true;
    }
    void helper(int i,string s,vector<string>&v,vector<vector<string>>&ans){

        if(i>=s.size()){

            if(v.size()!=0){
                ans.push_back(v);
            }
            return;
        }
        string temp="";
        for(int j=i;j<s.size();j++){
            temp.push_back(s[j]);
            if(isPalindrome(temp)){
               v.push_back(temp);
               helper(j+1,s,v,ans);
               v.pop_back();
            }
        }
        return;
    }
    vector<vector<string>> partition(string s) {
        
        vector<vector<string>> ans;
        vector<string> v;
        helper(0,s,v,ans);
        return ans;
    }
};
