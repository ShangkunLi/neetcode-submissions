class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int n = piles.size();
        int left = 1;
        int right = 0;
        for(int i = 0; i < n; i++){
            right = max(right, piles[i]);
        }
        int res = right;

        while(left <= right){
            int mid = left + (right - left) / 2;
            long long time = 0;
            for(int i = 0; i < n; i++){
                if(piles[i] % mid == 0){
                    time += piles[i] / mid;
                }else{
                    time += piles[i] / mid + 1;
                }
            }

            if(time <= h){
                res = min(mid, res);
                right = mid - 1;
            }else{
                left = mid + 1;
            }
        }

        return res;
    }
};
