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
    TreeNode *buildTree(vector<int> &preorder, vector<int> &inorder) {
        if (preorder.empty()) {
            return nullptr;
        }
        int n = static_cast<int>(preorder.size());
        unordered_map<int, int> index;
        for (int i = 0; i < n; ++i) {
            index[inorder[i]] = i;
        }
        auto buildTree = [&](this auto &&buildTree, int preorderLeft, int preorderRight,
                             int inorderLeft, int inorderRight) -> TreeNode * {
            if (preorderLeft > preorderRight) {
                return nullptr;
            }
            int preorderRoot = preorderLeft;
            int inorderRoot = index[preorder[preorderRoot]];

            TreeNode *root = new TreeNode(preorder[preorderRoot]);
            int leftCount = inorderRoot - inorderLeft;
            root->left =
                buildTree(preorderLeft + 1, preorderLeft + leftCount, inorderLeft, inorderRoot - 1);
            root->right = buildTree(preorderLeft + leftCount + 1, preorderRight, inorderRoot + 1,
                                    inorderRight);
            return root;
        };
        return buildTree(0, n - 1, 0, n - 1);
    }
};