class Solution {
public:
    int latestDayToCross(int row, int col, vector<vector<int>> &cells) {
        constexpr int DIRS[8][2] = {{-1, -1}, {-1, 0}, {-1, 1}, {0, 1},
                                    {1, 1},   {1, 0},  {1, -1}, {0, -1}};

        vector state(row, vector<int8_t>(col));

        auto can_reach_from_left = [&](int r, int c) {
            if (c == 0) {
                return true;
            }
            for (auto &d : DIRS) {
                int x = r + d[0], y = c + d[1];
                if (0 <= x && x < row && 0 <= y && y < col && state[x][y] == 2) {
                    return true;
                }
            }
            return false;
        };

        auto dfs = [&](this auto &&dfs, int r, int c) -> bool {
            if (c == col - 1) {
                return true;
            }
            state[r][c] = 2;
            for (auto &d : DIRS) {
                int x = r + d[0], y = c + d[1];
                if (0 <= x && x < row && 0 <= y && y < col && state[x][y] == 1 && dfs(x, y)) {
                    return true;
                }
            }
            return false;
        };

        for (int day = 0;; ++day) {
            auto &cell = cells[day];
            int r = cell[0] - 1;
            int c = cell[1] - 1;
            state[r][c] = 1;
            if (can_reach_from_left(r, c) && dfs(r, c)) {
                return day;
            }
        }
    }
};