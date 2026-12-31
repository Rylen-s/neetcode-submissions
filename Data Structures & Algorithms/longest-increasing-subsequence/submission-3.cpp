class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        std::vector<int> dp;
        dp.push_back(nums[0]);
        int lis = 1;
        for(int i = 1; i < nums.size(); i++) {
            if(nums[i] > dp.back()) {
                dp.push_back(nums[i]);
                lis++;

            }
            else{
                auto lb = std::lower_bound(dp.begin(), dp.end(), nums[i]) - dp.begin();
                dp[lb] = nums[i];
            }
        }
        return lis;
    }
};
