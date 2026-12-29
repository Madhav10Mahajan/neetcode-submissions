class Solution {
   public:
    vector<int> next;
    vector<int> prev;
    vector<long long> left;
    vector<long long> right;
    void getNextSmaller(vector<int>& v) {
        int n = v.size();
        next.resize(n);
        stack<int> s;
        for (int i = n - 1; i >= 0; i--) {
            if (s.size() == 0) {
                next[i] = n;
            } else if (v[i] > v[s.top()]) {
                next[i] = s.top();
            } else {
                while (s.size() != 0 && v[i] <= v[s.top()]) {
                    s.pop();
                }
                if (s.size() == 0) {
                    next[i] = n;
                } else {
                    next[i] = s.top();
                }
            }
            s.push(i);
        }
    }
    void getPrevSmaller(vector<int>& v) {
        int n = v.size();
        prev.resize(n);
        stack<int> s;
        for (int i = 0; i < n; i++) {
            if (s.size() == 0) {
                prev[i] = -1;
            } else if (v[s.top()] < v[i]) {
                prev[i] = s.top();
            } else {
                while (s.size() != 0 && v[s.top()] >= v[i]) {
                    s.pop();
                }
                if (s.size() == 0) {
                    prev[i] = -1;
                } else {
                    prev[i] = s.top();
                }
            }
            s.push(i);
        }
    }
    void constructLeftRight(vector<int>& nums) {
        int n = nums.size();
        left.resize(n);
        right.resize(n);
        for (int i = 0; i < n; i++) {
            int p = prev[i];
            left[i] = (p == -1 ? 0 : left[p]) + 1LL * (i - p) * nums[i];
        }
        for (int i = n - 1; i >= 0; i--) {
            int nx = next[i];
            right[i] = (nx == n ? 0 : right[nx]) + 1LL * (nx - i) * nums[i];
        }
    }
    long long maximumSumOfHeights(vector<int>& maxHeights) {
        getNextSmaller(maxHeights);
        getPrevSmaller(maxHeights);
        constructLeftRight(maxHeights);
        long long maxi = 0;
        int n=maxHeights.size();
        for (int i = 0; i < n; i++) {
            long long ans = left[i] + right[i] - maxHeights[i];
            maxi = max(maxi, ans);
        }
        return maxi;
    }
};
