class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        std::unordered_map<int, int> count;

        for(const int& i : hand) {
            count[i]++;
        }

        for(const int& num : hand) {
            int start = num;
            while(count[start-1] > 0) start--;
            while(start <= num) {
                while(count[start] > 0) {
                    for(int beg = start; beg < start + groupSize; beg++) {
                        if(count[beg] == 0) return false;
                        count[beg]--;
                    }
                }
            start++;
            }
        }
        return true;
    }
};
