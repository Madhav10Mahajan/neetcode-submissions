class Solution {
   public:
    bool isSuffix(string s, string t) {
        if (t.size() < s.size()) {
            return false;
        }
        int i = s.size() - 1;
        int j = t.size() - 1;
        while (i >= 0 && j >= 0) {
            if (s[i] == t[j]) {
                i--;
                j--;
            } else {
                return false;
            }
        }
        return i <= 0;
    }
    bool isPrefix(string s, string t) {
        if (t.size() < s.size()) {
            return false;
        }
        int i = 0;
        int j = 0;
        while (i < s.size() && j < t.size()) {
            if (s[i] == t[j]) {
                i++;
                j++;
            } else {
                return false;
            }
        }
        return i >= s.size();
    }
    int countPrefixSuffixPairs(vector<string>& words) {
        int count = 0;
        for (int i = 0; i < words.size(); i++) {
            string s = words[i];
            for (int j = i + 1; j < words.size(); j++) {
                string t = words[j];
                if (isPrefix(s, t) && isSuffix(s, t)) {
                    count++;
                }
            }
        }
        return count;
    }
};