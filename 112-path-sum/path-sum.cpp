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
    bool hasPathSum(TreeNode* root, int targetSum) {
        if (!root) {
            return false;
        }
        std::stack<std::pair<TreeNode*, int>> stack;
        stack.push({root, root->val});

        while (!stack.empty()) {
            auto [node, curr_sum] = stack.top();
            stack.pop();

            if (!node->left && !node->right) {
                if (curr_sum == targetSum) {
                    return true;
                }
            }

            if (node->left) {
                stack.push({node->left, curr_sum + node->left->val});
            } 
            if (node->right) {
                stack.push({node->right, curr_sum + node->right->val});
            } 
        }

        return false;
    }
};