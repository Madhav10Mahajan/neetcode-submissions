class Solution {
   public:
    int numFriendRequests(vector<int>& ages) {
        sort(ages.begin(), ages.end());
        map<int, int> ourmap;
        int count = 0;
        int n = ages.size();
        for (int i = 0; i < n; i++) {
            ourmap[ages[i]] = i;
        }
        for (int i = 0; i < n; i++) {
            int start = 0;
            int end = ourmap[ages[i]];
            int num = (ages[i] / 2) + 7;
            int index = -1;
            while (start <= end) {
                int mid = (start + end) / 2;
                if (ages[mid] > num) {
                    index = mid;
                    end = mid - 1;
                } else {
                    start = mid + 1;
                }
            }
            cout << index << endl;
            if (index != -1) {
                count = count + ourmap[ages[i]] - index;
            }
        }
        return count;
    }
};
