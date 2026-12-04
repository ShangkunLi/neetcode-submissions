class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int n = nums.size();
        vector<vector<int>> res;
        for(int k = 0; k < n - 2; k++){
            if(k > 0 && nums[k] == nums[k -1]){
                continue;
            }
            int left = k + 1;
            int right = n - 1;
            while(left < right){
                if(nums[left] + nums[right] == -nums[k]){
                    res.push_back({nums[left], nums[right], nums[k]});
                }
                if(nums[left] + nums[right] < -nums[k]){
                    left++;
                    continue;
                }
                if(nums[left] + nums[right] > -nums[k]){
                    right--;
                    continue;
                }
                left++;
                right--;

                while(left < right && nums[left] == nums[left - 1]){
                    left++;
                }

                while(left < right && nums[right] == nums[right + 1]){
                    right--;
                }
            }
        }
        return res;
    }
};
