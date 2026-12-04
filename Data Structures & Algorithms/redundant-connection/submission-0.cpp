class Solution {
public:
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int n = edges.size();
        vector<vector<int>> adj(n + 1);
        vector<int> res;

        for(vector<int> edge: edges){
            adj[edge[0]].push_back(edge[1]);
            adj[edge[1]].push_back(edge[0]);
            unordered_set<int> visited;

            if(dfs(adj, visited, edge[0], edge[1])){
                res = {edge[0], edge[1]};
                return res;
            }
        }
        return res;
    }
private:
    bool dfs(vector<vector<int>>& adj, unordered_set<int>& visited, int node, int parent){
        if(visited.count(node)){
            return true;
        }
        visited.insert(node);

        for(int nei: adj[node]){
            if(nei == parent){
                continue;
            }

            if(dfs(adj, visited, nei, node)){
                return true;
            }
        }

        return false;
    }
};
