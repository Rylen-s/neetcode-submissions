class Solution {
public:
    vector<int> partitionLabels(string s) {
        std::vector<int> count(26,0);
        for(int i = 0; i < s.size(); i++) {
            count[s[i] - 'a'] = i;
        }

        std::vector<int> res;
        int size = 0;
        int mx = 0;
        for(int i = 0; i < s.size(); i++) {
            size++;
            mx = std::max(mx, count[s[i] - 'a']);

            if(i == mx) {
                res.push_back(size);
                size = 0;
            }
        }
        return res;
    }
};
