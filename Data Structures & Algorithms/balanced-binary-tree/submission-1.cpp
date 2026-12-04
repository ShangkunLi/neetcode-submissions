/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */

class Solution {
public:
    bool isBalanced(TreeNode* root) {
        return dfs(root).first;
    }
private:
    pair<bool, int> dfs(TreeNode* node){
        if(!node){
            return {true, 0};
        }

        int leftHeight = dfs(node->left).second;
        int rightHeight = dfs(node->right).second;
        bool res = dfs(node->left).first && dfs(node->right).first;
        if(abs(leftHeight - rightHeight) > 1){
            res = false;
        }

        return {res, 1 + max(leftHeight, rightHeight)};
    }
};
