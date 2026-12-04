class Solution {
public:
    int characterReplacement(string s, int k) {
        int n = s.length();
        int left = 0;
        int maxLen = 1;
        unordered_map<char, int> freq(26);
        for(int right = 0; right < n; right++){
            freq[s[right]]++;
            int maxFreq = 0;
            for(auto& it: freq){
                maxFreq = max(maxFreq, it.second);
            }

            while(right - left + 1 - maxFreq > k){
                freq[s[left]]--;
                left++;
                maxFreq = 0;
                for(auto& it: freq){
                    maxFreq = max(maxFreq, it.second);
                }
            }

            maxLen = max(maxLen, right - left + 1);
        }
        return maxLen;
    }
};
