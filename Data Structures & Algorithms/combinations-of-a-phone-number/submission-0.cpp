class Solution {
public:
    vector<string> letterCombinations(string digits) {
        vector<string> res;
        string comb;
        if(digits.size() == 0){
            return res;
        }
        dfs(digits, 0, res, comb);
        return res;
    }
private:
    vector<string> digitMap = {"abc", "def", "ghi", "jkl", "mno", "pqrs", "tuv", "wxyz"};
    void dfs(string digits, int index, vector<string>& res, string& comb){
        if(index >= digits.size()){
            res.push_back(comb);
            return;
        }
        
        string digitStr = digitMap[digits[index] - '2'];
        for(char c: digitStr){
            comb.push_back(c);
            dfs(digits, index + 1, res, comb);
            comb.pop_back();
        }
    }
};
