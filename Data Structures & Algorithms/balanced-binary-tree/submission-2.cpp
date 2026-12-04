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

        pair<bool, int> leftPair = dfs(node->left);
        pair<bool, int> rightPair = dfs(node->right);
        bool res = leftPair.first && rightPair.first;
        if(abs(leftPair.second - rightPair.second) > 1){
            res = false;
        }

        return {res, 1 + max(leftPair.second, rightPair.second)};
    }
};
