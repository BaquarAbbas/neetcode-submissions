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
        // the ides is to sort arrays and start creating 
        //two array of start and end times
        sort(intervals.begin(), intervals.end(),
             [](const Interval &a, const Interval &b){
                return a.start < b.start;
             });
    
        vector<int> start;
        vector<int> end;

        for(auto time: intervals){
            start.push_back(time.start);
            end.push_back(time.end);
        }

        sort(end.begin(), end.end());

        int s = 0, e = 0;
        int rooms = 0;
        int maxRooms = 0;

        while(s < start.size() && e < end.size()){
            if(start[s] < end[e]){
                rooms++; //allocated
                maxRooms = max(maxRooms, rooms);
                s++;
            }
            else{
                rooms--;
                e++;
            }
        }
        return maxRooms;

    }
};
