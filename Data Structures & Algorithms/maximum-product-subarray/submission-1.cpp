class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n = nums.size();
        vector<int> maxDp(n);
        vector<int> minDp(n);
        maxDp[0] = nums[0];
        minDp[0] = nums[0];
        int res = nums[0];
        for(int i = 1; i < n; i++){
            maxDp[i] = max({maxDp[i - 1] * nums[i], nums[i], minDp[i - 1] * nums[i]});
            minDp[i] = min({maxDp[i - 1] * nums[i], nums[i], minDp[i - 1] * nums[i]});
            res = max(res, maxDp[i]);
        }

        return res;
    }
};
