class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        int n = nums.size();
        unordered_set<int> appeared;
        for(int i = 0; i < n; i++){
            if(appeared.count(nums[i])){
                return true;
            }
            appeared.insert(nums[i]);
        }

        return false;
    }
};