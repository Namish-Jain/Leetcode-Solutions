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

    int dfs(TreeNode* node, int maxVal) {
        if (!node) return 0;

        int good{};

        if (node->val >= maxVal) ++good;

        maxVal = max(maxVal, node->val);

        return good + dfs(node->left, maxVal) + dfs(node->right, maxVal);
    }    

public:
    int goodNodes(TreeNode* root) {
        int maxVal = INT_MIN;
        return dfs(root, maxVal);
    }
};