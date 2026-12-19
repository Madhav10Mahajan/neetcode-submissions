class Solution {
   public:
    bool carPooling(vector<vector<int>>& trips, int capacity) {
        int currPos = 0;
        priority_queue<pair<int, pair<int, int>>, vector<pair<int, pair<int, int>>>,
                       greater<pair<int, pair<int, int>>>>
            minheap;
        int currPassengers = 0;
        deque<pair<pair<int, int>, int>> dq;
        for (int i = 0; i < trips.size(); i++) {
            dq.push_back({{trips[i][1], trips[i][2]}, trips[i][0]});
        }
        sort(dq.begin(), dq.end());
        int max = dq.back().first.second;
        while (currPos < max) {
            // drop off everyone whose trip ends here
            while (!minheap.empty() && minheap.top().first <= currPos) {
                currPassengers -= minheap.top().second.second;
                minheap.pop();
            }
            // pick up everyone whose trip starts here
            while (!dq.empty() && dq.front().first.first == currPos) {
                auto front = dq.front();
                currPassengers += front.second;
                if (currPassengers > capacity) return false;
                minheap.push({front.first.second, {front.first.first, front.second}});
                dq.pop_front();
            }
            currPos++;
        }
        return true;
    }
};