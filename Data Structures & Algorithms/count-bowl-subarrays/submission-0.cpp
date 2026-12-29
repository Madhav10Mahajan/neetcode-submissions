class Solution {
   public:
    vector<int> next;
    vector<int> prev;
    void getNextGreater(vector<int>& nums) {
        int n = nums.size();
        stack<int> st;
        for (int i = n - 1; i >= 0; i--) {
            while (!st.empty() && nums[st.top()] < nums[i]) st.pop();
            next[i] = st.empty() ? -1 : st.top();
            st.push(i);
        }
    }
    void getPrevGreater(vector<int>& nums) {
        int n = nums.size();
        stack<int> st;
        for (int i = 0; i < n; i++) {
            while (!st.empty() && nums[st.top()] < nums[i]) st.pop();
            prev[i] = st.empty() ? -1 : st.top();
            st.push(i);
        }
    }
    long long bowlSubarrays(vector<int>& nums) {
        int n = nums.size();
        next.resize(n);
        prev.resize(n);
        getNextGreater(nums);
        getPrevGreater(nums);
        long long ans = 0;
        for (int i = 1; i < n - 1; i++) {
            if (next[i] != -1 && prev[i] != -1) {
                ans++;
            }
        }
        return ans;
    }
};
