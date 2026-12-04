class Solution {
public:
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<int> currNum;
        dfs(nums, target, 0, currNum, 0);
        return res;
    }
private:
    vector<vector<int>> res;
    void dfs(vector<int>& nums, int target, int index, vector<int>& currNum, int currSum){
        if(currSum == target){
            res.push_back(currNum);
            return;
        }

        if(currSum > target || index >= nums.size()){
            return;
        }

        currNum.push_back(nums[index]);
        dfs(nums, target, index, currNum, currSum + nums[index]);
        currNum.pop_back();
        dfs(nums, target, index + 1, currNum, currSum);
    }
};
