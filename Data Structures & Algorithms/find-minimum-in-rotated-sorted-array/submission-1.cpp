class Solution {
public:
    int findMin(vector<int> &nums) {
        int n = nums.size();
        int res = INT_MAX; 
        int left = 0;
        int right = n - 1;
        while(left <= right){
            int mid = left + (right - left) / 2;
            if(nums[left] <= nums[right]){
                res = min(res, nums[left]);
                break;
            }else if(nums[mid] > nums[right]){
                res = min(res, nums[right]);
                left = mid + 1;
            }else if(nums[mid] < nums[left]){
                res = min(res, nums[mid]);
                right = mid - 1;
            }
        }
        return res;
    }
};
