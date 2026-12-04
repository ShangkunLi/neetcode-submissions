class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();
        unordered_map<int, int> num_to_index;

        for(int i = 0; i < n; i++){
            int needed = target - nums[i];
            if(num_to_index.find(needed) != num_to_index.end()){
                return {num_to_index[needed], i};
            }
            num_to_index[nums[i]] = i;
        }

        return {};
    }
};
