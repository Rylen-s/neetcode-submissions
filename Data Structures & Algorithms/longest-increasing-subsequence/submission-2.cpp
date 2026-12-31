class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        std::vector<int> dp(nums.size(),1);

        for(int i = nums.size()-1; i >= 0; i--) {
            for(int j = i + 1; j < nums.size(); j++) {
                 if(nums[j] > nums[i]) {
                    dp[i] = std::max(dp[i], dp[j] + 1);
                 }
            }
        }
        int mx = 0;
        for(const auto& i : dp) {
            mx = max(mx, i);
        }
        return mx;
    }
};
