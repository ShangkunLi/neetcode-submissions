class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        int n = position.size();
        vector<pair<int, int>> cars(n);
        for(int i = 0; i < n; i++){
            cars.push_back({position[i], speed[i]});
        }

        sort(cars.rbegin(), cars.rend());

        int fleets = 0;
        float frontTime = 0.0;
        for(int i = 0; i < n; i++){
            float time = (float)(target - cars[i].first) / cars[i].second;
            if(time > frontTime){
                fleets++;
                frontTime = time;
            }
        }

        return fleets;
    }
};
