class Solution {
   public:
    bool isIsomorphic(string s, string t) {
        map<char, char> ourmap;
        int i = 0;
        int j = 0;
        if (s.size() != t.size()) {
            return false;
        }
        map<char,char> mp;
        while (i < s.size() && j < t.size()) {
            if (ourmap.find(s[i]) != ourmap.end() || mp.find(t[j])!=mp.end()) {
                if (ourmap[s[i]] != t[j]) {
                    return false;
                }
                else if(mp[t[j]]!=s[i]){
                    return false;
                }
                i++;
                j++;
            } else {
                ourmap[s[i]] = t[j];
                mp[t[j]]=s[i];
                i++;
                j++;
            }
        }
        return true;
    }
};