class Solution {
public:
    bool isBalanced(string s){

        stack<char> st;
        for(int i=0;i<s.size();i++){

            if(st.size()!=0){

                if(s[i]==')'){

                    if(st.top()!='('){
                        return false;
                    }
                    else{
                        st.pop();
                    }
                }
                else{
                    st.push(s[i]);
                }
            }
            else{
                st.push(s[i]);
            }
        }
        return st.size()==0;
    }
    void helper(int i,int n,string temp,vector<string>&ans){
         
        if(i>=n){

            if(isBalanced(temp)){
                ans.push_back(temp);
            }
            return;
        }
        temp.push_back('(');
        helper(i+1,n,temp,ans);
        temp.pop_back();
        temp.push_back(')');
        helper(i+1,n,temp,ans);
        temp.pop_back();
    }
    vector<string> generateParenthesis(int n) {
        
        string temp="";
        vector<string> ans;
        helper(0,2*n,temp,ans);
        return ans;
    }
};
