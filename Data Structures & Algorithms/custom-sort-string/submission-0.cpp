class Solution {
   public:
    string customSortString(string order, string s) {
        map<char, int> rank;
        for (int i = 0; i < order.size(); i++) {
            rank[order[i]] = i;
        }
        vector < pair<int, pair<char, int>>> temp;
        map<char, int> ourmap;
        for (int i = 0; i < s.size(); i++) {
            ourmap[s[i]]++;
        }
        auto it = ourmap.begin();
        string ans = "";
        while (it != ourmap.end()) {
            char ch = it->first;
            int freq = it->second;
            if (rank.find(ch) != rank.end()) {
                temp.push_back({rank[ch], {ch, freq}});
            } else {
                for (int i = 0; i < freq; i++) {
                    ans.push_back(ch);
                }
            }
            it++;
        }
        sort(temp.begin(), temp.end());
        for (int i = 0; i < temp.size(); i++) {
            char ch = temp[i].second.first;
            int freq = temp[i].second.second;
            for (int j = 0; j < freq; j++) {
                ans.push_back(ch);
            }
        }
        return ans;
    }
};