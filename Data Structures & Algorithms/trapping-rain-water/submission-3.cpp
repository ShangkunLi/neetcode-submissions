class Solution {
public:
    int trap(vector<int>& height) {
        int n = height.size();
        vector<int> leftMax(n);
        vector<int> rightMax(n);
        leftMax[0] = 0;
        rightMax[n - 1] = 0;
        for(int i = 1; i < n; i++){
            leftMax[i] = max(height[i - 1], leftMax[i - 1]);
            rightMax[n - i - 1] = max(height[n - i], rightMax[n - i]);
        }

        int res = 0;
        for(int i = 0; i < n; i++){
            res += max(0, min(leftMax[i], rightMax[i]) - height[i]);
        }
        return res;
    }
};
