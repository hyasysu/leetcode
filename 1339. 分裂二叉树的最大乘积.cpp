/**
 Definition for a binary tree node.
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
    int maxProduct(TreeNode *root) {
        auto dfs1 = [&](this auto &&dfs1, TreeNode *node) -> int {
            if (node == nullptr) {
                return 0;
            }
            return node->val + dfs1(node->left) + dfs1(node->right);
        };

        long long sum = dfs1(root);

        long long ans = 0;
        auto dfs2 = [&](this auto &&dfs2, TreeNode *node) -> int {
            if (node == nullptr) {
                return 0;
            }
            int s = node->val + dfs2(node->left) + dfs2(node->right);
            ans = max(ans, s * (sum - s));
            return s;
        };
        dfs2(root);
        constexpr int MOD = 1e9 + 7;
        return ans % MOD;
    }
};