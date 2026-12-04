class Solution {
public:
    vector<vector<string>> partition(string s) {
        vector<vector<string>> res;
        vector<string> part;
        dfs(s, 0, res, part);
        return res;
    }
private:
    void dfs(string s, int index, vector<vector<string>>& res, vector<string>& part){
        if(index >= s.length()){
            res.push_back(part);
            return;
        }
        for(int i = index; i < s.length(); i++){
            if(isPalindrome(s, index, i)){
                part.push_back(s.substr(index, i - index + 1));
                dfs(s, i + 1, res, part);
                part.pop_back();
            }
        }
    }
    bool isPalindrome(string s, int i, int j){
        int left = i;
        int right = j;
        while(left <= right){
            if(s[left] != s[right]){
                return false;
            }
            left++;
            right--;
        }
        return true;
    }
};
