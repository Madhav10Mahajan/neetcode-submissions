class Solution {
   public:
    int numRescueBoats(vector<int>& people, int limit) {
        sort(people.begin(), people.end());
        int start = 0;
        int end = people.size() - 1;
        int boats = 0;
        int currWeight = 0;
        while (start <= end) {
            if (end - 1 >= 0 && people[end] + people[end - 1] <= limit) {
                boats++;
                end = end - 2;
            } else if (people[end] + people[start] <= limit) {
                boats++;
                end--;
                start++;
            } else {
                boats++;
                end--;
            }
        }
        return boats;
    }
};