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
    int minMeetingRooms(vector<Interval>& intervals) {
        
        int n=intervals.size();
        vector<int> startTimes(n);
        vector<int> endTimes(n);
        for(int i=0;i<intervals.size();i++){
            startTimes[i]=(intervals[i].start);
            endTimes[i]=(intervals[i].end);
        }
        sort(startTimes.begin(),startTimes.end());
        sort(endTimes.begin(),endTimes.end());
        int i=0;
        int j=0;
        int count=0;
        int maxi=0;
        while(i< n && j<n){
            if(startTimes[i]<endTimes[j]){
                count++;
                i++;
            }
            else{
                j++;
                count--;
            }
            maxi=max(maxi,count);
        }
        return maxi;
    }
};
