class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        stack<int> indices;
        int n = temperatures.size();
        vector<int> res(n);
        for(int i = 0; i < n; i++){
            if(indices.empty()){
                indices.push(i);
                continue;
            }
            while(!indices.empty() && temperatures[i] > temperatures[indices.top()]){
                res[indices.top()] = i - indices.top();
                indices.pop();
            }
            indices.push(i);
        }

        while(!indices.empty()){
            res[indices.top()] = 0;
            indices.pop();
        }

        return res;
    }
};
