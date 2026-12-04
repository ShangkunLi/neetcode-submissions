class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> str_map;
        for(string str: strs){
            string source_str = str;
            sort(str.begin(), str.end());
            str_map[str].push_back(source_str);
        }

        vector<vector<string>> result;
        for(auto& it: str_map){
            result.push_back(it.second);
        }
        return result;
    }
};
