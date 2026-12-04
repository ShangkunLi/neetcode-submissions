class TimeMap {
public:
    TimeMap() {
        
    }
    
    void set(string key, string value, int timestamp) {
        mp[key].push_back({timestamp, value});
    }
    
    string get(string key, int timestamp) {
        if(!mp.count(key)){
            return "";
        }
        int left = 0;
        int right = mp[key].size() - 1;
        string res = "";

        while(left <= right){
            int mid = left + (right - left) / 2;
            if(mp[key][mid].first <= timestamp){
                res = mp[key][mid].second;
                left = mid + 1;
            }else if(mp[key][mid].first > timestamp){
                right = mid - 1;
            }
        }

        return res;
    }
private:
    unordered_map<string, vector<pair<int, string>>> mp;
};
