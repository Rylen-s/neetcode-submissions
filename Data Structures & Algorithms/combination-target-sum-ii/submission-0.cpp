class Solution {
public:
    // dfs, dp
    std::vector<std::vector<int>> res;
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        std::sort(candidates.begin(), candidates.end());
        dfs(0, 0, {}, target, candidates);
        return res;
    }
    void dfs(int idx, int curr, std::vector<int> path, int target, vector<int> candidates) {
        if(curr == target) {
            res.push_back(path);
        }
        for(int i = idx; i < candidates.size(); i++) {
            if(i > idx && candidates[i] == candidates[i-1]) {
                continue;
            }
            if(candidates[i] + curr > target) {
                break;
            }
            path.push_back(candidates[i]);
            dfs(i + 1, curr + candidates[i], path, target, candidates);
            path.pop_back();
        }


    }
};
