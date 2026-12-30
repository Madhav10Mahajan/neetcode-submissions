class Solution {
   public:
    long long pickGifts(vector<int>& gifts, int k) {
        priority_queue<int> maxheap;
        for (int i = 0; i < gifts.size(); i++) {
            maxheap.push(gifts[i]);
        }
        while (maxheap.size() != 0 && k != 0) {
            int gift = maxheap.top();
            maxheap.pop();
            int num = sqrt(gift);
            maxheap.push(num);
            k--;
        }
        int ans = 0;
        while (maxheap.size() != 0) {
            ans = ans + maxheap.top();
            maxheap.pop();
        }
        return ans;
    }
};