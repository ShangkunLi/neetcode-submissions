class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m = matrix.size();
        int n = matrix[0].size();
        int top = 0;
        int bot = m - 1;
        int mid;
        while(top <= bot){
            mid = top + (bot - top) / 2;
            if(target > matrix[mid][n - 1]){
                top = mid + 1;
            }else if(target < matrix[mid][0]){
                bot = mid - 1;
            }else{
                break;
            }
        }

        if(top > bot){
            return false;
        }

        int left = 0;
        int right = n - 1;
        while(left <= right){
            int curr = left + (right - left) / 2;
            if(target > matrix[mid][curr]){
                left = curr + 1;
            }else if(target < matrix[mid][curr]){
                right = curr - 1;
            }else if(target == matrix[mid][curr]){
                return true;
            }
        }
        return false;
    }
};
