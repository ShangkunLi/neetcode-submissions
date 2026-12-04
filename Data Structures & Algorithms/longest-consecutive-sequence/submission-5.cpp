class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int n = nums.size();
        if(n <= 1){
            return n;
        }
        vector<int> dp(n);
        dp[0] = 1;
        int res = 1;
        for(int i = 1; i < n; i++){
            if(nums[i] == nums[i - 1] + 1){
                dp[i] = dp[i - 1] + 1;
            }else if(nums[i] == nums[i - 1]){
                dp[i] = dp[i - 1];
            }else{
                dp[i] = 1;
            }
            res = max(res, dp[i]);
        }
        return res;
    }
};
