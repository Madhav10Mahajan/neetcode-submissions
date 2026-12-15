class Solution {
   public:
    vector<int> successfulPairs(vector<int>& spells, vector<int>& potions, long long success) {
        sort(potions.begin(), potions.end());
        vector<int> ans;
        int n=potions.size();
        for (int i = 0; i < spells.size(); i++) {
            int start = 0;
            int end = potions.size() - 1;
            int index=-1;
            while (start <= end) {
                int mid = (start + end) / 2;
                long long prod = potions[mid] * spells[i];
                // cout<<prod<<" ";
                if (prod >= success) {
                    index = mid;
                    end = mid - 1;
                } else {
                    start = mid + 1;
                }
            }
            // cout<<index<<endl;
            if (index == -1) {
                ans.push_back(0);
            } else {
                ans.push_back(n - index);
            }
        }
        return ans;
    }
};
