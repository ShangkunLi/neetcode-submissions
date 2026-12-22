class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_map<int, int> numMap;
        for(int num: nums){
            numMap[num]++;
        }

        int maxNum = 0;
        int res;
        for(auto& it: numMap){
            if(it.second > maxNum){
                maxNum = it.second;
                res = it.first;
            }
        }

        return res;
    }
};