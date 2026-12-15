class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        std::vector<std::pair<int,int>> pairs;
        for(int i = 0; i < position.size();i++) {
            pairs.push_back({position[i], speed[i]});
        }
        std::sort(pairs.rbegin(),pairs.rend());
        std::vector<double> stk;
        for(const auto& pare : pairs) {
            stk.push_back((double)(target - pare.first) / pare.second);
            if(stk.size() >= 2 && stk.back() <= stk[stk.size()-2]){
                stk.pop_back();
            }
        }
        return stk.size();
    }
};
