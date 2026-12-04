class Solution {
public:
    int trap(vector<int>& height) {
        int n = height.size();
        int left = 0;
        int right = n - 1;
        int res = 0;
        int maxLeft = 0;
        int maxRight = 0;
        while(left <= right){
            if(maxLeft <= maxRight){
                res += max(0, min(maxLeft, maxRight) - height[left]);
                maxLeft = max(maxLeft, height[left]);
                left++;
            }else{
                res += max(0, min(maxLeft, maxRight) - height[right]);
                maxRight = max(maxRight, height[right]);
                right--;
            }
        }
        return res;
    }
};
