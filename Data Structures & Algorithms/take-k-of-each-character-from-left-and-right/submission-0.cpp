class Solution {
   public:
    int takeCharacters(string s, int k) {
        map<char, int> ourmap;
        for (int i = 0; i < s.size(); i++) {
            ourmap[s[i]]++;
        }
        if (ourmap['a'] < k || ourmap['b'] < k || ourmap['c'] < k) {
            return -1;
        }
        int i = 0;
        int j = 0;
        int n = s.size();
        int counta = ourmap['a'];
        int countb = ourmap['b'];
        int countc = ourmap['c'];
        int maxi = 0;
        while (j < n) {
            if (s[j] == 'a') {
                counta--;
            } else if (s[j] == 'b') {
                countb--;
            } else {
                countc--;
            }
            if (counta < k || countb < k || countc < k) {
                while (counta < k || countb < k || countc < k) {
                    if (s[i] == 'a') {
                        counta++;
                    } else if (s[i] == 'b') {
                        countb++;
                    } else {
                        countc++;
                    }
                    i++;
                }
            } else {
                int len = j - i + 1;
                maxi = max(maxi, len);
            }
            j++;
        }
        return n - maxi;
    }
};
