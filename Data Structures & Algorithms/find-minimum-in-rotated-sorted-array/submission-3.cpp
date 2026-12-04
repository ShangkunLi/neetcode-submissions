class Solution {
public:
    int findMin(vector<int> &nums) {
        int left = 0;
        int right = nums.size() - 1;
        int res = INT_MAX;
        
        while(left <= right){
            int mid = left + (right - left) / 2;
            if(nums[mid] > nums[right]){
                left = mid + 1;
                res = min(res, nums[right]);
            }else{
                right = mid - 1;
                res = min(res, nums[mid]);
            }
        }

        return res;
    }
};
