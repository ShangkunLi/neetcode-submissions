class Solution {
public:
    bool isPalindrome(string s) {
        for(char& c: s){
            if(c >= 'A' && c <= 'Z'){
                c = c - 'A' + 'a';
            }
        }
        int n = s.length();
        int left = 0;
        int right = n - 1;
        while(left < right){
            if((s[left] < 'a' || s[left] > 'z') && (s[left] < '0' || s[left] > '9')){
                left++;
                continue;
            }
            if((s[right] < 'a' || s[right] > 'z') && (s[right] < '0' || s[right] > '9')){
                right--;
                continue;
            }
            if(s[left] != s[right]){
                return false;
            }
            left++;
            right--;
        }

        return true;
    }
};
