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

class Solution {
public:
    bool canAttendMeetings(vector<Interval>& intervals) {
        
        vector<pair<int,int>> temp;
        for(int i=0;i<intervals.size();i++){
            temp.push_back(make_pair(intervals[i].start,intervals[i].end));
        }
        sort(temp.begin(),temp.end());
        int i=0;
        int n=temp.size();
        while(i<n){

            if(i+1<n && temp[i+1].first>=temp[i].first && temp[i+1].first<temp[i].second){
                return false;
            }
            i++;
        }
        return true;
    }
};
