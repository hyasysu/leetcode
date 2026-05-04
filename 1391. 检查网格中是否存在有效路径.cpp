#include <vector>
class Solution {
public:
    bool hasValidPath(vector<vector<int>>& grid) {
        static constexpr int DIRS[7][2][2] = {
            {},
            {{0, -1}, {0, 1}},  // 1
            {{-1, 0}, {1, 0}},  // 2
            {{0, -1}, {1, 0}},  // 3
            {{0, 1}, {1, 0}},   // 4
            {{0, -1}, {-1, 0}}, // 5
            {{0, 1}, {-1, 0}},  // 6
        };

        auto contains_dir = [](int street, int dx, int dy) {
            auto& ds = DIRS[street];
            return ds[0][0] == dx && ds[0][1] == dy || ds[1][0] == dx && ds[1][1] == dy;
        };

        int m = static_cast<int>(grid.size()), n = static_cast<int>(grid[0].size());
        vector visit(m, vector<int8_t>(n));

        auto dfs = [&](this auto&& dfs, int x, int y) -> bool {
            if (x == m - 1 && y == n - 1) {
                return true;
            }
            visit[x][y] = true;
            for (auto& [dx, dy] : DIRS[grid[x][y]]) {
                int i = x + dx, j = y + dy;
                if (0 <= i && i < m && 0 <= j && j < n && !visit[i][j] && contains_dir(grid[i][j], -dx, -dy) && dfs(i, j)) {
                    return true;
                }
            }
            return false;
        };

        return dfs(0, 0);
    }
};
