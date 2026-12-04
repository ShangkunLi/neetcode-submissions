class Solution {
public:
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        vector<int> currNum;
        sort(candidates.begin(), candidates.end());
        dfs(candidates, target, 0, currNum, 0);
        return res;
    }
private:
    vector<vector<int>> res;
    void dfs(vector<int>& candidates, int target, int index, vector<int>& currNum, int currSum){
        if(target == currSum){
            res.push_back(currNum);
            return;
        }

        if(currSum > target || index >= candidates.size()){
            return;
        }

        currNum.push_back(candidates[index]);
        dfs(candidates, target, index + 1, currNum, currSum + candidates[index]);
        currNum.pop_back();

        while(index + 1 < candidates.size() && candidates[index + 1] == candidates[index]){
            index++;
        }
        dfs(candidates, target, index + 1, currNum, currSum);
    }
};
