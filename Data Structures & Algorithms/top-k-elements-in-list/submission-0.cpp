class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> frequencies;
        for(int& num: nums){
            frequencies[num]++;
        }

        vector<pair<int, int>> arr;
        for(auto& it: frequencies){
            arr.push_back({it.second, it.first});
        }
        sort(arr.rbegin(), arr.rend());
        vector<int> res;
        for(int i = 0; i < k; i++){
            res.push_back(arr[i].second);
        }

        return res;
    }
};
