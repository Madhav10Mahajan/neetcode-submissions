class Solution {
   public:
    bool isSmaller(string s, string t, map<char, int>& ourmap) {
        int i = 0;
        int j = 0;
        cout<<s<<" "<<t<<endl;
        while (i < s.size() && j < t.size()) {
            int rank1 = ourmap[s[i]];
            int rank2 = ourmap[t[j]];
            if(rank1<rank2){
                return true;
            }
            else if(rank1>rank2){
                return false;
            }
            i++;
            j++;
        }
        if (i < s.size()) {
            return false;
        }
        return true;
    }
    bool isAlienSorted(vector<string>& words, string order) {
        map<char, int> ourmap;
        for (int i = 0; i < order.size(); i++) {
            ourmap[order[i]] = i;
        }
        for (int i = 0; i < words.size(); i++) {
            string s = words[i];
            for (int j = i + 1; j < words.size(); j++) {
                string t = words[j];
                if (!isSmaller(s, t, ourmap)) {
                    return false;
                }
            }
        }
        return true;
    }
};