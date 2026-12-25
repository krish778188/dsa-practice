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
    TreeNode* solve(vector<int>& nums, int i, int j) {
        if(i > j) return NULL;
        int maxIdx = i;
        for(int k=i+1; k<=j; k++) {
            if(nums[k] > nums[maxIdx]) maxIdx = k;
        }
        TreeNode* root = new TreeNode(nums[maxIdx]);
        root->left = solve(nums, i, maxIdx-1);
        root->right = solve(nums, maxIdx+1, j);
        return root;
    }
public:
    TreeNode* constructMaximumBinaryTree(vector<int>& nums) {
        return solve(nums, 0, nums.size()-1);
    }
};