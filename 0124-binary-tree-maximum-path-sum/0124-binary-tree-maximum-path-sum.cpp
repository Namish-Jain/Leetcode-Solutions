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

private:

    int postorderTraversal(TreeNode* node, int& ans) {

        if (!node) return 0;

        int left = max(0, postorderTraversal(node->left, ans));
        int right = max(0, postorderTraversal(node->right, ans));

        ans = max(ans, node->val + left + right);
        return node->val + max(left, right);
    }

public:
    int maxPathSum(TreeNode* root) {
        int ans = INT_MIN;
        postorderTraversal(root, ans);
        return ans;
    }
};