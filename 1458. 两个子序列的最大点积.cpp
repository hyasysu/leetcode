class Solution {
public:
    int maxDotProduct(vector<int> &nums1, vector<int> &nums2) {
        int m = static_cast<int>(nums2.size());
        vector<int> f(m + 1, INT_MIN);
        for (int x : nums1) {
            int pre = f[0];
            for (int j = 0; j < m; ++j) {
                int tmp = f[j + 1];
                f[j + 1] = max(max(pre, 0) + x * nums2[j], max(f[j + 1], f[j]));
                pre = tmp;
            }
        }
        return f[m];
    }
};