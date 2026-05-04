class Solution {
public:
    bool searchMatrix(vector<vector<int>> &matrix, int target) {
        int m = static_cast<int>(matrix.size()), n = static_cast<int>(matrix[0].size());
        int x = 0, y = n - 1;
        while (x < m && y >= 0) {
            if (matrix[x][y] == target) {
                return true;
            }
            if (matrix[x][y] > target) {
                --y;
            } else {
                ++x;
            }
        }
        return false;
    }
};