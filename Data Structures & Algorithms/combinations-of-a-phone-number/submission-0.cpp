class Solution {
public:
    map<char,string> mapping;

    void fillMapping(){
    mapping['2']="abc";
    mapping['3']="def";
    mapping['4']="ghi";
    mapping['5']="jkl";
    mapping['6']="mno";
    mapping['7']="pqrs";
    mapping['8']="tuv";
    mapping['9']="wxyz";
    }
    void helper(int i,string s,string&temp,vector<string>&ans){

        if(i>=s.size()){
           ans.push_back(temp);
           return;
        }
        string code=mapping[s[i]];
        for(int j=0;j<code.size();j++){
            temp.push_back(code[j]);
            helper(i+1,s,temp,ans);
            temp.pop_back();
        }
    }
    vector<string> letterCombinations(string digits) {
        
        string temp="";
        if(digits==""){
            return {};
        }
        vector<string> ans;
        fillMapping();
        helper(0,digits,temp,ans);
        return ans;
    }
};
