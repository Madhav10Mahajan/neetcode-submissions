class Solution {
   public:
    string mergeAlternately(string word1, string word2) {
        int i = 0;
        int j = 0;
        string ans = "";
        while (i < word1.size() && j < word2.size()) {
            ans.push_back(word1[i]);
            ans.push_back(word2[j]);
            i++;
            j++;
        }
        int n = word1.size();
        int m = word2.size();
        while (i < n) {
            ans.push_back(word1[i]);
            i++;
        }
        while (j < m) {
            ans.push_back(word2[j]);
            j++;
        }
        return ans;
    }
};