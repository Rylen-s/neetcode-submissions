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
        std::map<int, int> sweep;
        for(const auto& inter : intervals) {
            sweep[inter.start] += 1;
            sweep[inter.end] -= 1;
        }
        int curr = 0, max = 0;
        for(const auto& [key,val] : sweep) {
            curr += val;
            max = std::max(curr, max);
        }
        return max;
    }
};
