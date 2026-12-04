class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.length();
        int res = 0;
        int left = 0;
        int right = 0;
        unordered_set<char> visit;
        while(left <= right && right < n){
            if(!visit.count(s[right])){
                visit.insert(s[right]);
                res = max(res, right - left + 1);
                right++;
                continue;
            }else{
                visit.erase(s[left]);
                left++;
            }
        }
        return res;
    }
};
