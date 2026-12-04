/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> neighbors;
    Node() {
        val = 0;
        neighbors = vector<Node*>();
    }
    Node(int _val) {
        val = _val;
        neighbors = vector<Node*>();
    }
    Node(int _val, vector<Node*> _neighbors) {
        val = _val;
        neighbors = _neighbors;
    }
};
*/

class Solution {
public:
    Node* cloneGraph(Node* node) {
        unordered_map<Node*, Node*> old2new;
        Node* cloned = dfs(node, old2new);
        return cloned;
    }
private:
    Node* dfs(Node* node, unordered_map<Node*, Node*>& old2new){
        if(!node){
            return nullptr;
        }
        Node* clonedNode;
        if(!old2new.count(node)){
            clonedNode = new Node(node->val);
            old2new[node] = clonedNode;
        }else{
            return old2new[node];
        }

        for(Node* neighbor: node->neighbors){
            clonedNode->neighbors.push_back(dfs(neighbor, old2new));
        }

        return clonedNode;
    }
};
