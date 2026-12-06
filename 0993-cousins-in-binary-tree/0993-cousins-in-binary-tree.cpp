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
    bool isCousins(TreeNode* root, int x, int y) {
        queue<pair<TreeNode*, int>> q;
        q.push({root, 0});
        int levelX = -1, levelY = -1;
        while(q.size() > 0) {
            TreeNode* temp = q.front().first;
            int currLevel = q.front().second;
            q.pop();

            if(temp->left && temp->right) {
                int l = temp->left->val;
                int r = temp->right->val;
                if((l == x && r == y) || (l == y && r == x)) {
                    return false;
                }
            }
            if(temp->val == x) levelX = currLevel;
            else if(temp->val == y) levelY = currLevel;

            if(levelX != -1 && levelY != -1) {
                return levelX == levelY;
            }

            if(temp->left) q.push({temp->left, currLevel+1});
            if(temp->right) q.push({temp->right, currLevel+1});
        }
        return levelX == levelY;
    }
};