class Solution {
   public:
    vector<int> dp;
    bool helper(int i, string s, map<string, int>& ourmap, int n) {

        if(i>=n){
            return true;
        }
        else if(dp[i]!=-1){
            return dp[i];
        }
        string temp = "";
        for (int j = i; j < n; j++) {
            temp.push_back(s[j]);
            if (ourmap.find(temp) != ourmap.end()) {
                bool ans=helper(j+1,s,ourmap,n);
                if(ans){
                    return dp[i]=true;
                }
            }
        }
        return dp[i]=false;
    }
    bool wordBreak(string s, vector<string>& wordDict) {
        map<string, int> ourmap;
        for (int i = 0; i < wordDict.size(); i++) {
            ourmap[wordDict[i]]++;
        }
        dp.resize(s.size()+1,-1);
        return helper(0, s, ourmap, s.size());
    }
};
