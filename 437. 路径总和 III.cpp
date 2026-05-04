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
    int pathSum(TreeNode *root, int targetSum) {
        // The sum of root->node; count
        unordered_map<long long, int> cnt = {{0, 1}};
        int ans = 0;

        auto dfs = [&](this auto &&dfs, TreeNode *node, long long s) {
            if (node == nullptr) {
                return;
            }
            s += node->val;
            ans += cnt[s - targetSum];

            ++cnt[s];
            dfs(node->left, s);
            dfs(node->right, s);
            --cnt[s];
        };
        dfs(root, 0);
        return ans;
    }
};