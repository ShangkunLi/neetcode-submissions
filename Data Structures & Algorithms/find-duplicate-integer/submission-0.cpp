class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        int n = nums.size();
        unordered_set<int> visited;
        int res;
        for(int i = 0; i < n; i++){
            if(visited.count(nums[i])){
                res = nums[i];
                break;
            }
            visited.insert(nums[i]);
        }
        return res;
    }
};
