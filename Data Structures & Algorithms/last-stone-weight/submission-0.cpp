class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int, vector<int>> maxHeap;
        for(int i = 0; i < stones.size(); i++){
            maxHeap.push(stones[i]);
        }

        while(maxHeap.size() > 1){
            int biggest = maxHeap.top();
            maxHeap.pop();
            int secondBiggest = maxHeap.top();
            maxHeap.pop();

            if(biggest == secondBiggest){
                continue;
            }else{
                maxHeap.push(biggest - secondBiggest);
            }
        }
        
        return maxHeap.empty() ? 0 : maxHeap.top();
    }
};
