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
    TreeNode *sortedArrayToBST(vector<int> &nums) {
        if (nums.size() == 1) {
            return new TreeNode(nums[0]);
        }
        int n = static_cast<int>(nums.size());
        int mid = n / 2;
        TreeNode *root = new TreeNode(nums[mid]);

        auto dfs = [&](this auto &&dfs, TreeNode *root, int left, int right, int mid) {
            if (left == right) {
                return;
            }
            if (left != mid) {
                int midLeft = (mid - left) / 2 + left;
                root->left = new TreeNode(nums[midLeft]);
                dfs(root->left, left, mid - 1, midLeft);
            }
            if (right != mid) {
                int midRight = (right + 1 - mid) / 2 + mid;
                root->right = new TreeNode(nums[midRight]);
                dfs(root->right, mid + 1, right, midRight);
            }
        };
        dfs(root, 0, n - 1, mid);
        return root;
    }
};