class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<int> indegree(numCourses, 0);
        vector<vector<int>> graph(numCourses);
        for(int i = 0; i < prerequisites.size(); i++){
            graph[prerequisites[i][1]].push_back(prerequisites[i][0]);
            indegree[prerequisites[i][0]]++;
        }

        queue<int> ready;
        for(int i = 0; i < numCourses; i++){
            if(indegree[i] == 0){
                ready.push(i);
            }
        }
        int taken = 0;
        while(!ready.empty()){
            int course = ready.front();
            ready.pop();
            for(int next: graph[course]){
                indegree[next]--;
                if(indegree[next] == 0){
                    ready.push(next);
                }
            }
            taken++;
        }

        return taken == numCourses ? true : false;
    }
};
