class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        int n = nums.size();
        vector<int> dp(n, 1);
        int res = 1;
        for(int i = 1; i < n; i++){
            for(int j = i - 1; j >= 0; j--){
                dp[i] = nums[i] > nums[j] ? max(dp[i], dp[j] + 1) : dp[i];
                res = max(dp[i], res);
            }   
        }
        return res;
    }
};
