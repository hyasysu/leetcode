#include <vector>
class Solution {
public:
    long long maximumScore(vector<vector<int>>& grid) {
        int n = static_cast<int>(grid.size());
        vector<vector<long long>> col_sum(n, vector<long long>(n + 1));
        for (int j = 0; j < n; ++j) {
            for (int i = 0; i < n; ++i) {
                col_sum[j][i + 1] = col_sum[j][i] + grid[i][j];
            }
        }
    }
};
