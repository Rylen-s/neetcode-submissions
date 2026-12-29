class Solution {
public:
    int maxArea(vector<int>& heights) {
        int l = 0, r = heights.size() - 1, mx = 0;
        while(l < r) {
            int area = std::min(heights[r], heights[l]) * (r - l);
            mx = std::max(mx, area);

            if(heights[l] <= heights[r]) {
                l++;
            }
            else{
                r--;
            }
        }
        return mx;
    }
};
