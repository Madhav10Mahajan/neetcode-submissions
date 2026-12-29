class Solution {
   public:
    int numberOfSubarrays(vector<int>& nums, int k) {
        int n = nums.size();
        vector<int> prefix(n, 0);
        if (nums[0] % 2 != 0) {
            prefix[0] = 1;
        }
        for (int i = 1; i < n; i++) {
            if (nums[i] % 2 != 0) {
                prefix[i] = prefix[i - 1] + 1;
            } else {
                prefix[i] = prefix[i - 1];
            }
        }
        int ans = 0;
        for (int i = 0; i < n; i++) {
            int start = 0;
            int end = n - 1;
            int startIndex = -1;
            int endIndex = -1;
            while (start <= end) {
                int mid = (start + end) / 2;
                int num = prefix[mid];
                if (i - 1 >= 0) {
                    num = num - prefix[i - 1];
                }
                if (num == k) {
                    startIndex = mid;
                    end = mid - 1;
                } else if (num < k) {
                    start = mid + 1;
                } else {
                    end = mid - 1;
                }
            }
            start = 0;
            end = n - 1;
            while (start <= end) {
                int mid = (start + end) / 2;
                int num = prefix[mid];
                if (i - 1 >= 0) {
                    num = num - prefix[i - 1];
                }
                if (num == k) {
                    endIndex = mid;
                    start=mid+1;
                } else if (num < k) {
                    start = mid + 1;
                } else {
                    end = mid - 1;
                }
            }
            if(startIndex!=-1){
                ans=ans+endIndex-startIndex+1;
            }
        }
        return ans;
    }
};
