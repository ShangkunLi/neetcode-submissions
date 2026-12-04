class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.size() < 2){
            return nums.size();
        }
        set<int> numSet;
        for(int num: nums){
            numSet.insert(num);
        }
        int longest = 0;
        for(int num: nums){
            if(!numSet.count(num - 1)){
                int length = 0;
                while(numSet.count(num + length)){
                    length++;
                }
                longest = max(longest, length);
            }
        }

        return longest;
    }
};
