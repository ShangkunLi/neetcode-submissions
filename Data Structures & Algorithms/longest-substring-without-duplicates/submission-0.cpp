class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.length();
        if(n <= 1){
            return n;
        }
        int maxLen = 1;
        int left = 0;
        unordered_set<char> visited;
        for(int i = 0; i < n; i++){
            while(visited.count(s[i])){
                visited.erase(s[left]);
                left++;
            }
            visited.insert(s[i]);
            maxLen = max(maxLen, i - left + 1);
        }
        return maxLen;
    }
};
