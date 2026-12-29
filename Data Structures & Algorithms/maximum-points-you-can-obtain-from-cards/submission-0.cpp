class Solution {
   public:
    int maxScore(vector<int>& nums, int k) {
        int score = 0;
        if (k == nums.size()) {
            for (int i = 0; i < nums.size(); i++) {
                score = score + nums[i];
            }
            return score;
        }
        for (int i = 0; i < k; i++) {
            score = score + nums[i];
        }
        int n = nums.size();
        int maxi = score;
        int i = k - 1;
        int j = n - 1;
        while(n-j<=k){
            if(i>=0){
                score=score-nums[i];
                i--;
            }
            score=score+nums[j];
            j--;
            maxi=max(maxi,score);
        }
        return maxi;
    }
};