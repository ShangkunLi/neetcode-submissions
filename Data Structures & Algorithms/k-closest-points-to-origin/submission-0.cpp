class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        priority_queue<pair<int, int>> maxHeap;
        for(int i = 0; i < points.size(); i++){
            int dis = points[i][0] * points[i][0] + points[i][1] * points[i][1];
            maxHeap.push({dis, i});
            if(maxHeap.size() > k){
                maxHeap.pop();
            }
        }
        vector<vector<int>> res;
        while(!maxHeap.empty()){
            int index = maxHeap.top().second;
            maxHeap.pop();
            res.push_back(points[index]);
        }
        return res;
    }
};
