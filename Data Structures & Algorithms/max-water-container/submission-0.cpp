class Solution {
public:
    int maxArea(vector<int>& heights) {
        int n = heights.size();
        int left = 0;
        int right = n - 1;
        int maxArea = INT_MIN;
        while(left < right){
            int currHeight;
            if(heights[left] <= heights[right]){
                maxArea = max(heights[left] * (right - left), maxArea);
                left++;
            }else{
                maxArea = max(heights[right] * (right - left), maxArea);
                right--;
            }   
        }
        return maxArea;
    }
};
