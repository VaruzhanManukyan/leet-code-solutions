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
    void dfs(TreeNode* node, int level, std::vector<std::vector<int>>& result) {
        if (!node) {
            return;
        }

        if (level == result.size()) {
            result.push_back({});
        }

        result[level].push_back(node->val);

        dfs(node->left, level + 1, result);
        dfs(node->right, level + 1, result);
    }

    vector<vector<int>> levelOrder(TreeNode* root) {
        std::vector<std::vector<int>> result;

        dfs(root, 0, result);

        return result;
    }
};