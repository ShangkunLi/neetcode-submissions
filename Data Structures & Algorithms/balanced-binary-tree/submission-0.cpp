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
        if(!root){
            return true;
        }
        
        int leftHeight = dfs(root->left);
        int rightHeight = dfs(root->right);

        if(leftHeight - rightHeight > -2 && leftHeight - rightHeight < 2){
            return isBalanced(root->left) && isBalanced(root->right);
        }
        return false;
    }

private:
    int dfs(TreeNode* node){
        if(!node){
            return 0;
        }
        return 1 + max(dfs(node->left), dfs(node->right));
    }
};
