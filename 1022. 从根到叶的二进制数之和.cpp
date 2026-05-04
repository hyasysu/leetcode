/**
 * Definition for a binary tree node.
 */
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
    int sumRootToLeaf(TreeNode *root) {
        int ans = 0;
        auto dfs = [&](this auto &&dfs, TreeNode *node, int num) -> void {
            if (node == nullptr) {
                return;
            }
            num = num << 1 | node->val;
            if (node->left == nullptr && node->right == nullptr) {
                ans += num;
                return;
            }
            dfs(node->left, num);
            dfs(node->right, num);
        };

        dfs(root, 0);
        return ans;
    }
};
