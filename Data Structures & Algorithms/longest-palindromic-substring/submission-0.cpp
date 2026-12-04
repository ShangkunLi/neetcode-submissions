class Solution {
public:
    string longestPalindrome(string s) {
        int n = s.length();
        int bestStart;
        int bestLen = 0;
        for(int i = 0; i < n; i++){
            expand(s, i, i, bestStart, bestLen);
            expand(s, i, i + 1, bestStart, bestLen);
        }
        return s.substr(bestStart, bestLen);
    }
private:
    void expand(const string& s, int left, int right, int& bestStart, int& bestLen){
        int n = s.length();
        while(left >= 0 && right < n && s[left] == s[right]){
            int currLen = right - left + 1;
            if(currLen > bestLen){
                bestLen = currLen;
                bestStart = left;
            }
            left--;
            right++;
        }
    }
};
