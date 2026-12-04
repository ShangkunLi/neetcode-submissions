class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int> prefixProduct(n, 1);
        vector<int> suffixProduct(n, 1);
        vector<int> result(n);
        
        for(int i = 1; i < n; i++){
            prefixProduct[i] = prefixProduct[i - 1] * nums[i - 1];
            suffixProduct[n - i - 1] = nums[n - i] * suffixProduct[n - i];
        }

        for(int i = 0; i < n; i++){
            result[i] = prefixProduct[i] * suffixProduct[i];
        }

        return result;
    }
};
