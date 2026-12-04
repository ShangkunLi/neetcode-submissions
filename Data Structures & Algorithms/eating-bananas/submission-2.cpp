class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int n = piles.size();
        int maxPile = 0;
        for(int i = 0; i < n; i++){
            maxPile = max(maxPile, piles[i]);
        }
        int left = 1;
        int right = maxPile;
        int k = maxPile;
        while(left <= right){
            int mid = left + (right - left) / 2;
            long long time = 0;
            for(int i = 0; i < n; i++){
                if(piles[i] % mid != 0){
                    time += piles[i] / mid + 1;
                }else{
                    time += piles[i] / mid;
                }
            }
            if(time <= h){
                k = mid;
                right = mid - 1;
            }else{
                left = mid + 1;
            }
        }
        return k;
    }
};
