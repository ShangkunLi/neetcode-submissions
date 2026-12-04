class Solution {
public:
    vector<string> generateParenthesis(int n) {
        int left = n;
        int right = 0;
        vector<string> res;
        string curr;
        dfs(res, curr, n, 0);
        return res;
    }
private:
    void dfs(vector<string>& res, string curr, int left, int right){
        if(left == 0 && right == 0){
            res.push_back(curr);
            return;
        }

        if(left > 0 && right > 0){
            curr.push_back('(');
            dfs(res, curr, left - 1, right + 1);
            curr.pop_back();
            curr.push_back(')');
            dfs(res, curr, left, right - 1);
        }else if(left > 0){
            curr.push_back('(');
            dfs(res, curr, left - 1, right + 1);
        }else{
            curr.push_back(')');
            dfs(res, curr, 0, right - 1);
        }
    }
};
