class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> count;
        for(int num: nums){
            count[num]++;
        }

        vector<vector<int>> freq(nums.size() + 1);
        for(auto& it: count){
            freq[it.second].push_back(it.first);
        }
        vector<int> res;
        for(int i = nums.size(); i >= 0; i--){
            if(k == 0){
                return res;
            }
            for(int j = 0; j < freq[i].size(); j++){
                res.push_back(freq[i][j]);
                k--;
            }
        }

        return res;
    }
};
