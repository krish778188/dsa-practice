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
    int ans;
    int solve(TreeNode* root) {
        if(!root) return 0;
        int leftSum = solve(root->left);
        int rightSum = solve(root->right);
        ans += abs(leftSum - rightSum);
        return root->val + leftSum + rightSum;
    }
public:
    int findTilt(TreeNode* root) {
        ans = 0;
        solve(root);
        return ans;
    }
};