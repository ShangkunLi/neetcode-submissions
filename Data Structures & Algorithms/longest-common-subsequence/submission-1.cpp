class Solution {
public:
    int longestCommonSubsequence(string text1, string text2) {
        int len1 = text1.length();
        int len2 = text2.length();
        vector<vector<int>> dp(len1, vector<int>(len2, 0));
        if(text1[0] == text2[0]){
            dp[0][0] = 1;
        }
        for(int i = 1; i < len1; i++){
            dp[i][0] = dp[i - 1][0];
            if(text1[i] == text2[0]){
                dp[i][0] = 1;
            }
        }
        for(int j = 1; j < len2; j++){
            dp[0][j] = dp[0][j - 1];
            if(text1[0] == text2[j]){
                dp[0][j] = 1;
            }
        }
        for(int i = 1; i < len1; i++){
            for(int j = 1; j < len2; j++){
                dp[i][j] = max(dp[i - 1][j], dp[i][j - 1]);
                if(text1[i] == text2[j]){
                    dp[i][j] = max(dp[i][j], dp[i - 1][j - 1] + 1);
                }
            }
        }
        return dp[len1 - 1][len2 - 1];
    }
};
