class Solution {
   public:
    int bagOfTokensScore(vector<int>& tokens, int power) {
        sort(tokens.begin(), tokens.end());
        int start = 0;
        int end = tokens.size() - 1;
        int count = 0;
        int maxi=0;
        while (start <= end) {
            if (power >= tokens[start]) {
                count++;
                maxi=max(maxi,count);
                power = power - tokens[start];
                start++;
            } else {
                if (count == 0) {
                    break;
                } else {
                    count--;
                    power = power + tokens[end];
                    end--;
                }
            }
        }
        return maxi;
    }
};
