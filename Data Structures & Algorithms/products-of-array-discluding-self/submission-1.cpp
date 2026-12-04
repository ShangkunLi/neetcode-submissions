class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int> prefixProd(n);
        vector<int> postProd(n);
        
        prefixProd[0] = 1;
        postProd[n - 1] = 1;
        for(int i = 1; i < n; i++){
            prefixProd[i] = nums[i - 1] * prefixProd[i - 1];
            postProd[n - i - 1] = nums[n - i] * postProd[n - i];
        }

        vector<int> res(n);
        for(int i = 0; i < n; i++){
            res[i] = prefixProd[i] * postProd[i];
        }

        return res;
    }
};
