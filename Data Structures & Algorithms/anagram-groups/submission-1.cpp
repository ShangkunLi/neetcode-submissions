class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        map<vector<int>, vector<string>> str_map;
        for(string str: strs){
            vector<int> key(26, 0);
            for(char c: str){
                key[c - 'a']++;
            }
            str_map[key].push_back(str);
        }

        vector<vector<string>> result;

        for(auto& it: str_map){
            result.push_back(it.second);
        }

        return result;
    }
};
