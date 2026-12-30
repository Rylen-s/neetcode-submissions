class Solution {
public:
    bool mergeTriplets(vector<vector<int>>& triplets, vector<int>& target) {
        bool a = false, b = false, c = false;
        std::vector<bool> res(3,false);
        for(auto triplet : triplets) {
            if (triplet == target) return true;
            std::vector<bool> temp(3,false);
            bool skip = false;
            for(int i = 0; i < 3; i++) {
                if(triplet[i] > target[i]) {
                    skip = true;
                    break;
                }
                if(triplet[i] == target[i]) {
                    temp[i] = 1;
                }
            }
            if(skip) continue;
            for(int i = 0; i < temp.size(); i++) {
                res[i] = res[i] || temp[i];
            }
        }
        for(const auto& bol : res) {
            if(!bol) return false;
        }
        return true;
    }
};
