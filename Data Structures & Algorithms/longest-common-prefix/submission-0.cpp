class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        for(int i = 0; i < strs[0].size(); i++){
            char c = strs[0][i];
            for(const string& s: strs){
                if(i == s.size() || s[i] != c){
                    return s.substr(0, i);
                }
            }
        }

        return strs[0];
    }
};