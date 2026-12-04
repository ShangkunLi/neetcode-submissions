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
    bool isSameTree(TreeNode* p, TreeNode* q) {
        queue<TreeNode*> pQue;
        queue<TreeNode*> qQue;
        pQue.push(p);
        qQue.push(q);
        while(!pQue.empty() && !qQue.empty()){
            TreeNode* pCurr = pQue.front();
            pQue.pop();
            TreeNode* qCurr = qQue.front();
            qQue.pop();
            if(!pCurr && !qCurr){
                continue;
            }
            if(!pCurr || !qCurr){
                return false;
            }
            if(pCurr->val != qCurr->val){
                return false;
            }
            pQue.push(pCurr->left);
            pQue.push(pCurr->right);
            qQue.push(qCurr->left);
            qQue.push(qCurr->right);
        }

        if(!pQue.empty() || !qQue.empty()){
            return false;
        }

        return true;
    }
};
