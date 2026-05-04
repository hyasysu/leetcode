/**
 * Definition for a binary tree node.
 */
#include <vector>
struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

class Solution {
public:
    vector<int> inorder(TreeNode *root) {
        vector<int> ans;

        auto dfs = [&](this auto &&dfs, TreeNode *node) -> void {
            if (node == nullptr) {
                return;
            }
            dfs(node->left);
            ans.emplace_back(node->val);
            dfs(node->right);
        };

        dfs(root);
        return ans;
    }

    TreeNode *sortedArrayToBST(vector<int> &nums) {
        auto dfs = [&](this auto &&dfs, int left, int right) -> TreeNode * {
            if (left == right) {
                return nullptr;
            }
            int m = left + (right - left) / 2;
            return new TreeNode(nums[m], dfs(left, m), dfs(m + 1, right));
        };
        return dfs(0, nums.size());
    }

    TreeNode *balanceBST(TreeNode *root) {
        auto nums = inorder(root);
        return sortedArrayToBST(nums);
    }
};
