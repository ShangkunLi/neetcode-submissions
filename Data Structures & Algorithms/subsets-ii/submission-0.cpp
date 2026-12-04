class Solution {
public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<vector<int>> res;
        vector<int> subset;
        sort(nums.begin(), nums.end());
        dfs(nums, 0, subset, res);
        return res;
    }
private:
    void dfs(vector<int>& nums, int index, vector<int>& subset, vector<vector<int>>& res){
        if(index >= nums.size()){
            res.push_back(subset);
            return;
        }

        subset.push_back(nums[index]);
        dfs(nums, index + 1, subset, res);
        subset.pop_back();
        while(index + 1 < nums.size() && nums[index] == nums[index + 1]){
            index++;
        }
        dfs(nums, index + 1, subset, res);
    }
};
