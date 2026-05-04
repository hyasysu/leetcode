class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>> &matrix) {
        int m = static_cast<int>(matrix.size()), n = static_cast<int>(matrix[0].size());
        if (m == 0 || n == 0) {
            return {};
        }
        vector<int> ans;
        ans.reserve(m * n);
        int left = 0, right = n - 1, top = 0, bottom = m - 1;
        while (left <= right && top <= bottom) {
            for (int col = left; col <= right; ++col) {
                ans.emplace_back(matrix[top][col]);
            }
            for (int row = top + 1; row <= bottom; ++row) {
                ans.emplace_back(matrix[row][right]);
            }
            if (left < right && top < bottom) {
                for (int col = right - 1; col > left; --col) {
                    ans.emplace_back(matrix[bottom][col]);
                }
                for (int row = bottom; row > top; --row) {
                    ans.emplace_back(matrix[row][left]);
                }
            }
            ++left;
            --right;
            ++top;
            --bottom;
        }
        return ans;
    }
};