/**
 * Definition of Interval:
 * class Interval {
 * public:
 *     int start, end;
 *     Interval(int start, int end) {
 *         this->start = start;
 *         this->end = end;
 *     }
 * }
 */

class compare{
    public:
    bool operator()(const Interval& a, const Interval& b) const {
        return a.start < b.start;
    }
};
class Solution {
public:
    bool canAttendMeetings(vector<Interval>& intervals) {
        
        int n=intervals.size();
        sort(intervals.begin(),intervals.end(),compare());
        for(int i=0;i<n-1;i++){
            if(intervals[i+1].start<intervals[i].end){
                return false;
            }
        }
        return true;
    }
};
