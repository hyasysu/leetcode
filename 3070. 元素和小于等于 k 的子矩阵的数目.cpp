#include <vector>
class Solution {
public:
    int countSubmatrices(vector<vector<int>>& grid, int k) {
        int m = static_cast<int>(grid.size()), n = static_cast<int>(grid[0].size());
        vector preSum(m + 1, vector<int>(n + 1));
        int ans = 0;
        for (int i = 0; i < m; ++i) {
            for (int j = 0; j < n; ++j) {
                preSum[i + 1][j + 1] = preSum[i + 1][j] + preSum[i][j + 1] - preSum[i][j] + grid[i][j];
                ans += preSum[i + 1][j + 1] <= k;
            }
        }
        return ans;
    }
};
