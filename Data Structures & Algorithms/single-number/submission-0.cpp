class Solution {
public:
    int singleNumber(vector<int>& nums) {
        unordered_set<int> numSet;
        for(int i = 0; i < nums.size(); i++){
            if(numSet.count(nums[i])){
                numSet.erase(nums[i]);
            }else{
                numSet.insert(nums[i]);
            }
        }
        return *numSet.begin();
    }
};
