class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> res;
        map<vector<int>, vector<string>> strMap;
        for(string str: strs){
            vector<int> key(26, 0);
            for(char c: str){
                key[c - 'a']++;
            }
            strMap[key].push_back(str);
        }

        for(auto& it: strMap){
            res.push_back(it.second);
        }

        return res;
        
    }
};
