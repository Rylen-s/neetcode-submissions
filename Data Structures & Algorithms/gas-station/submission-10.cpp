class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
       if(std::accumulate(gas.begin(), gas.end(), 0) < std::accumulate(cost.begin(), cost.end(), 0)) return -1;
        int tot = 0; int loc = 0;
       for(int i = 0 ; i < cost.size(); i++) {
        tot += (gas[i] - cost[i]);
        if(tot < 0) {
            loc = i + 1;
            tot = 0;
        }
       }
       return loc;
    }
};
