class Solution {
   public:
    long long minimumSteps(string s) {
        int n = s.size();
        int whiteballs = 0;
        for (int i = 0; i < n; i++) {
            if (s[i] == '0') {
                whiteballs++;
            }
        }
        if (whiteballs = 0) {
            return 0;
        }
        int count = 0;
        long long moves = 0;
        for (int i = 0; i < n; i++) {
            if (s[i] == '0') {
                moves = moves + abs(count - i);
                count++;
            }
        }
        return moves;
    }
};
