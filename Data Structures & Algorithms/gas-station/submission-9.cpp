class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int tot = 0;
        int mn = 0;
        int loc = 0;
        for(int i = 0; i < gas.size(); i++) {
            int temp = (gas[i] - cost[i]);
            gas[i] = temp;
            tot += temp;
            if(mn > tot) {
                mn = tot;
                loc = (i + 1) % gas.size();
            }
        }
        return tot < 0 ? -1 : loc;
    }
};
