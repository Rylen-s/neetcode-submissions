class Solution {
public:
    vector<int> partitionLabels(string s) {
        std::unordered_map<char, int> lastind;
        for(int i = 0; i < s.length(); i++) {
            lastind[s[i]] = i;
        }
        std::vector<int> res;
        int size = 0, end = 0;
        for(int i = 0; i < s.size();i++) {
            size++;
            end = std::max(end, lastind[s[i]]);
            
            if(i == end){
                res.push_back(size);
                size = 0;
            }
        }
        return res;
    }
};
