class Solution {
   public:
    int totalFruit(vector<int>& fruits) {
        int n = fruits.size();
        int i = 0;
        int j = 0;
        int maxi = 1;
        map<int, int> ourmap;
        while (j < n) {
            ourmap[fruits[j]]++;
            if (ourmap.size() > 2) {
                while (ourmap.size() > 2 && i <= j) {
                    ourmap[fruits[i]]--;
                    if (ourmap[fruits[i]] == 0) {
                        ourmap.erase(fruits[i]);
                    }
                    i++;
                }
            }
            int len = j - i + 1;
            maxi = max(maxi, len);
            j++;
        }
        return maxi;
    }
};