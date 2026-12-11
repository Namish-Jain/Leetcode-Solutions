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
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        // if the flag is true, then go right then left
        // vice versa for when flag is false
        bool flag = true;
        vector<vector<int>> ans;
        queue<TreeNode*> q;
        q.push(root);

        if (!root) return ans;

        while(!q.empty()) {
            int levelSize = q.size();
            vector<int> currLevel(levelSize);

            for (int i{}; i < levelSize; ++i) {
                TreeNode* curr = q.front();
                q.pop();
                int index;

                if (flag) {
                    index = i;
                }
                else {
                    index = levelSize - i - 1;
                }

                currLevel[index] = curr->val;
                if (curr->left) q.push(curr->left);
                if (curr->right) q.push(curr->right);
            }
            flag = !flag;
            ans.push_back(currLevel);
        }

        return ans;
    }
};