class Solution {
public:
    int numMagicSquaresInside(vector<vector<int>> &grid) {
        int m = static_cast<int>(grid.size()), n = static_cast<int>(grid[0].size());
        int ans = 0;

        for (int i = 0; i < m - 2; ++i) {
            for (int j = 0; j < n - 2; ++j) {
                if (grid[i + 1][j + 1] != 5) {
                    continue;
                }

                int mask = 0;
                int row_sum[3]{};
                int col_sum[3]{};
                for (int r = 0; r < 3; ++r) {
                    for (int c = 0; c < 3; ++c) {
                        int x = grid[i + r][j + c];
                        mask |= 1 << x;
                        row_sum[r] += x;
                        col_sum[c] += x;
                    }
                }

                if (mask == (1 << 10) - 2 && row_sum[0] == 15 && row_sum[1] == 15 &&
                    col_sum[0] == 15 && col_sum[1] == 15) {
                    ++ans;
                }
            }
        }

        return ans;
    }
};