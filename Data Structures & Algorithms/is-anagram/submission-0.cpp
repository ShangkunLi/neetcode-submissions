class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size() != t.size()){
            return false;
        }

        unordered_map<char, int> s_map;
        unordered_map<char, int> t_map;
        for(char c: s){
            s_map[c]++;
        }
        for(char c: t){
            t_map[c]++;
        }
        int n = s_map.size();
        int m = t_map.size();
        if(m!=n){
            return false;
        }

        for(auto& it: s_map){
            char c = it.first;
            if(t_map.find(c)!=t_map.end() && t_map[c] == s_map[c]){
                continue;
            }else{
                return false;
            }
        }

        return true;
    }
};
