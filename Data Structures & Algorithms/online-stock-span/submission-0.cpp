class StockSpanner {
   public:
    stack<pair<int, int>> s;
    int index = 0;
    StockSpanner() {}

    int next(int price) {
        if (s.size() == 0) {
            s.push({price, index});
            index++;
            return 1;
        } else if (s.top().first > price) {
            s.push({price, index});
            index++;
            return 1;
        } else {
            while (s.size() != 0 && price >= s.top().first) {
                s.pop();
            }
            if (s.size() == 0) {
                s.push({price, index});
                index++;
                return index;
            }
            else{
                int ans=index-s.top().second;
                s.push({price,index});
                index++;
                return ans;
            }
        }
    }
};

/**
 * Your StockSpanner object will be instantiated and called as such:
 * StockSpanner* obj = new StockSpanner();
 * int param_1 = obj->next(price);
 */