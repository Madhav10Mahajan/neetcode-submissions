class Solution {
public:
    bool isAnangram(string s,string t){

        sort(s.begin(),s.end());
        sort(t.begin(),t.end());
        return s==t;
    }
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        
        vector<vector<string>> ans;
        int n=strs.size();
        vector<bool> visited(n,false);
        for(int i=0;i<n;i++){
            
            if(!visited[i]){
            string s=strs[i];
            vector<string> temp;
            temp.push_back(s);
            visited[i]=true;
            for(int j=i+1;j<n;j++){
                string t=strs[j];
                if(isAnangram(s,t)){
                    visited[j]=true;
                    temp.push_back(t);
                }
            }
            ans.push_back(temp);
            }
        }
        return ans;

    }
};
