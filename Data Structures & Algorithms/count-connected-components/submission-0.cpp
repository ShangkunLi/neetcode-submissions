class Solution {
public:
    int countComponents(int n, vector<vector<int>>& edges) {
        vector<vector<int>> adj(n);
        for(int i = 0; i < edges.size(); i++){
            adj[edges[i][0]].push_back(edges[i][1]);
            adj[edges[i][1]].push_back(edges[i][0]);
        }
        unordered_set<int> visited;
        int res = 0;

        for(int i = 0; i < n; i++){
            if(!visited.count(i)){
                dfs(adj, visited, i, -1);
                res++;
            }
        }

        return res;
    }
private:
    void dfs(vector<vector<int>>& adj, unordered_set<int>& visited, int node, int parent){
        if(visited.count(node)){
            return;
        }
        visited.insert(node);
        for(int nei: adj[node]){
            if(nei == parent){
                continue;
            }
            dfs(adj, visited, nei, node);
        }
    }
};
