class Solution {
public:
    int characterReplacement(string s, int k) {
        int n = s.size();
        int left = 0;
        unordered_map<char, int> freq(26);
        int maxLen = 1;
        int maxFreq = 1;
        char maxFChar;
        for(int right = 0; right < n; right++){
            freq[s[right]]++;
            maxFreq = max(maxFreq, freq[s[right]]);

            while(right - left + 1  - maxFreq > k){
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
