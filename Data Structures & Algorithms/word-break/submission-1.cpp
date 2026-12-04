class Solution {
public:
    bool wordBreak(string s, vector<string>& wordDict) {
        int n = s.length();
        vector<bool> dp(n + 1, false);
        dp[0] = true;
        for(int i = 1; i <= n; i++){
            for(string word: wordDict){
                if(i >= word.length() && s.substr(i - word.length(), word.length()) == word){
                    dp[i] = dp[i - word.length()];
                }
                if(dp[i]){
                    break;
                }
            }
        }
        return dp[n];
    }
};
