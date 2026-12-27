class Solution {
   public:
    vector<int> corpFlightBookings(vector<vector<int>>& bookings, int n) {
        vector<int> temp(n, 0);
        for (int i = 0; i < bookings.size(); i++) {
            int start = bookings[i][0] - 1;
            int end = bookings[i][1] - 1;
            int seats = bookings[i][2];
            temp[end] += seats;
            if (start - 1 >= 0) {
                temp[start-1] -= seats;
            }
        }
        for (int i = n - 2; i >= 0; i--) {
            temp[i] = temp[i] + temp[i + 1];
        }
        return temp;
    }
};
