class Solution {
public:
    int findMin(vector<int> &nums) {
        int n = nums.size();
        int left = 0;
        int right = n - 1;
        int res = INT_MAX;
        while(left <= right){
            int mid = left + (right - left) / 2;
            if(nums[left] > nums[mid]){
                right = mid - 1;
                res = min(res, nums[mid]);
            }else if(nums[mid] > nums[right]){
                left = mid + 1;
                res = min(res, nums[right]);
            }else{
                res = min(res, nums[left]);
                break;
            }
        }

        return res;
    }
};
