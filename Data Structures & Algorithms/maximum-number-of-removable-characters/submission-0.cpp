class Solution {
   public:
    bool isSubsequence(int k, vector<int>& removable, string s, string p) {
        string temp = "";
        set<int> st;
        for (int i = 0; i < k; i++) {
            st.insert(removable[i]);
        }
        for (int i = 0; i < s.size(); i++) {
            if (st.find(i) == st.end()) {
                temp.push_back(s[i]);
            }
        }
        int i = 0;
        int j = 0;
        while (i < temp.size() && j < p.size()) {
            if (temp[i] == p[j]) {
                i++;
                j++;
            } else {
                i++;
            }
        }
        return j >= p.size();
    }
    int maximumRemovals(string s, string p, vector<int>& removable) {
        int start = 0;
        int end = removable.size();
        int ans = 0;
        while (start <= end) {
            int mid = (start + end) / 2;
            if (isSubsequence(mid, removable, s, p)) {
                ans = mid;
                start = mid + 1;
            } else {
                end = mid - 1;
            }
        }
        return ans;
    }
};
