/**
 * Definition for a binary tree node.
 */
struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;

    TreeNode(int x) : val(x), left(NULL), right(NULL) {}
};

class Solution {
public:
    TreeNode *lowestCommonAncestor(TreeNode *root, TreeNode *p, TreeNode *q) {
        TreeNode *ans = nullptr;
        auto dfs = [&](this auto &&dfs, TreeNode *root, TreeNode *p,
                       TreeNode *q) -> bool {
            if (root == nullptr) {
                return false;
            }
            bool leftSon = dfs(root->left, p, q);
            bool rightSon = dfs(root->right, p, q);
            if ((leftSon && rightSon) ||
                ((root->val == p->val || root->val == q->val) &&
                 (leftSon || rightSon))) {
                ans = root;
            }
            return leftSon || rightSon ||
                   (root->val == p->val || root->val == q->val);
        };
        dfs(root, p, q);
        return ans;
    }
};