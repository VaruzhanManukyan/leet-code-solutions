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
    bool isBalanced(TreeNode* root) {
        if (!root) {
            return true;
        }

        std::stack<TreeNode*> stack;
        std::stack<TreeNode*> stack_temp;
        stack.push(root);
        TreeNode* current;

        while (!stack.empty()) {
            current = stack.top();
            stack.pop();

            stack_temp.push(current);

            if (current->left) {
                stack.push(current->left);
            }
            if (current->right) {
                stack.push(current->right);
            }
        } 

        std::unordered_map<TreeNode*, int> map;

        while (!stack_temp.empty()) {
            current = stack_temp.top();
            stack_temp.pop();

            int left = current->left ? map[current->left] : 0;
            int right = current->right ? map[current->right] : 0;

            if (std::abs(left - right) > 1) {
                return false;
            } else {
                map[current] = std::max(left, right) + 1;
            }
        }

        return true;
    }
};