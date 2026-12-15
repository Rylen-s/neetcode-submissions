class Solution {
public:
    int trap(vector<int>& height) {
        int l = 0, leftmax = height[0], r = height.size()-1;
        int rightmax = height[r];
        int rain = 0;
        while(l < r) {
            if(leftmax < rightmax) {
                l++;
                leftmax = max(height[l], leftmax);
                rain += leftmax - height[l];
            }
            else{
                r--;
                rightmax = max(height[r], rightmax);
                rain += rightmax - height[r];
            }
        }
        return rain;
    }
};
