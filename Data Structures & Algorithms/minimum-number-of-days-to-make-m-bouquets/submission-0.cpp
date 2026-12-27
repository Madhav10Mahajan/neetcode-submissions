class Solution {
   public:
    bool isPossible(int day, vector<int>& bloomDay, int m, int k) {
        int n = bloomDay.size();
        for (int i = 0; i < n; i++) {
            if (bloomDay[i] <= day) {
                int count = 0;
                while (i < n && bloomDay[i] <= day) {
                    count++;
                    i++;
                }
                if (count >= k) {
                    int q = count / k;
                    m = m - q;
                    if (m <= 0) {
                        return true;
                    }
                }
            }
        }
        return m<=0;
    }
    int minDays(vector<int>& bloomDay, int m, int k) {
        int start = 0;
        int end = -1e9;
        int n = bloomDay.size();
        if (n < m * k) {
            return -1;
        }
        for (int i = 0; i < n; i++) {
            end = max(end, bloomDay[i]);
        }
        int ans = -1;
        while (start <= end) {
            int mid = (start + end) / 2;
            if (isPossible(mid, bloomDay, m, k)) {
                ans = mid;
                end = mid - 1;
            } else {
                start = mid + 1;
            }
        }
        return ans;
    }
};
