class Solution {
   public:
    int mySqrt(int x) {
        if(x==0 || x==1){
            return x;
        }
        long long start = 1;
        long long end = x / 2;
        int ans = 0;
        while (start <= end) {
            long long mid = (start + end) / 2;
            if (mid * mid <= x*1LL) {
                ans = mid;
                start = mid + 1;
            } else {
                end = mid - 1;
            }
        }
        return ans;
    }
};