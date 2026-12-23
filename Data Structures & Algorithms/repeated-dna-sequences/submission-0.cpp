class Solution {
   public:
    string getString(int start, int end, string s) {
        string temp = "";
        for (int i = start; i <= end; i++) {
            temp.push_back(s[i]);
        }
        return temp;
    }
    vector<string> findRepeatedDnaSequences(string s) {
        int i = 0;
        int j = 0;
        map<string, int> ourmap;
        int n = s.size();
        while (j < n) {
            if (j - i + 1 >= 10) {
                string temp = getString(i, j, s);
                ourmap[temp]++;
                i++;
                j++;
            } else {
                j++;
            }
        }
        auto it = ourmap.begin();
        vector<string> ans;
        while (it != ourmap.end()) {
            if (it->second >= 2) {
                ans.push_back(it->first);
            }
            it++;
        }
        return ans;
    }
};
