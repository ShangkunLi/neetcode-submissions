class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> graph(numCourses);
        vector<int> indegree(numCourses, 0);
        for(int i = 0; i < prerequisites.size(); i++){
            graph[prerequisites[i][1]].push_back(prerequisites[i][0]);
            indegree[prerequisites[i][0]]++;
        }

        queue<int> ready;
        vector<int> res;
        int taken = 0;
        for(int i = 0; i < numCourses; i++){
            if(indegree[i] == 0){
                ready.push(i);
            }
        }

        while(!ready.empty()){
            int course = ready.front();
            res.push_back(course);
            ready.pop();
            taken++;
            for(int next: graph[course]){
                indegree[next]--;
                if(indegree[next] == 0){
                    ready.push(next);
                }
            }
        }

        if(taken != numCourses){
            return {};
        }else{
            return res;
        }
    }
};
