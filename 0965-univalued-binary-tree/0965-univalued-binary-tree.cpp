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
    bool isUnivalTree(TreeNode* root) {
        queue<TreeNode*> q;
        q.push(root);
        int cmnVal = -1;
        while(q.size() > 0) {
            TreeNode* temp = q.front();
            q.pop();

            if(cmnVal == -1) cmnVal = temp->val;
            else {
                if(temp->val != cmnVal) return false;
            }

            if(temp->left) q.push(temp->left);
            if(temp->right) q.push(temp->right);
        }
        return true;
    }
};