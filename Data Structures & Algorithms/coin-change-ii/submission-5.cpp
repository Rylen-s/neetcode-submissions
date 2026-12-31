class Solution {
public:
    int change(int amount, vector<int>& coins) {
        std::vector<int> dp(amount + 1,0);
        dp[0] = 1;
        for(int c = coins.size()-1; c >= 0; c--) {
            for(int amt = 1; amt <= amount; amt++) {
                if(coins[c] <= amt)
                    dp[amt] += dp[amt-coins[c]];
            }
        }
        return dp[amount];
    }
};
