class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char, int> sMap(26);
        unordered_map<char, int> tMap(26);

        for(char c1: s){
            sMap[c1]++;
        }
        for(char c2: t){
            tMap[c2]++;
        }

        for(int i = 0; i < 26; i++){
            if(sMap[i + 'a'] != tMap[i + 'a']){
                return false;
            }
        }
        
        return true;
    }
};
