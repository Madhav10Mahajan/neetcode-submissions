class Solution {
   public:
    int triangleNumber(vector<int>& nums) {

        int n=nums.size();
        int ans=0;
        sort(nums.begin(), nums.end());
        for (int i = 0; i < n; i++) {
            for (int j = i + 1; j < n; j++) {
                int sum = nums[i] + nums[j];
                int start = j + 1;
                int end = n - 1;
                int index = -1;
                while (start <= end) {
                    int mid = (start + end) / 2;
                    if (sum > nums[mid]) {
                        index = mid;
                        start = mid + 1;
                    } else {
                        end = mid - 1;
                    }
                }
                if(index!=-1){
                    ans=ans+index-j;
                }
            }
        }
        return ans;
    }
};
