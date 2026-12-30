class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {
        for(int c = cost.size()-3; c >= 0; c--) cost[c] += std::min(cost[c+1], cost[c+2]);
        return std::min(cost[0],cost[1]);
    }
};
