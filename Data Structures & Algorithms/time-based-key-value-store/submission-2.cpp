class TimeMap {
public:
    TimeMap() {
        
    }
    
    void set(string key, string value, int timestamp) {
        timeMap[key].push_back({timestamp, value});
    }
    
    string get(string key, int timestamp) {
        if(!timeMap.count(key) || timeMap[key].size() == 0){
            return "";
        }
        int n = timeMap[key].size();
        int left = 0;
        int right = n - 1;
        string res = "";
        while(left <= right){
            int mid = left + (right - left) / 2;
            if(timeMap[key][mid].first <= timestamp){
                res = timeMap[key][mid].second;
                left = mid + 1;
            }else{
                right = mid - 1;
            }
        }

        return res;
    }
private:
    unordered_map<string, vector<pair<int, string>>> timeMap;
};
