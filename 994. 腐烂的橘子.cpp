class Solution {
public:
    int orangesRotting(vector<vector<int>> &grid) {
        int cnt = 0;
        int dis[10][10] = {-1};
        memset(dis, -1, sizeof(dis));
        constexpr int DIR_X[4] = {0, 1, 0, -1};
        constexpr int DIR_Y[4] = {1, 0, -1, 0};
        int n = static_cast<int>(grid.size()), m = static_cast<int>(grid[0].size());
        int ans = 0;
        queue<pair<int, int>> q;
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < m; ++j) {
                if (grid[i][j] == 2) {
                    q.emplace(i, j);
                    dis[i][j] = 0;
                } else if (grid[i][j] == 1) {
                    ++cnt;
                }
            }
        }
        while (!q.empty()) {
            auto [r, c] = q.front();
            q.pop();
            for (int i = 0; i < 4; ++i) {
                int x = r + DIR_X[i], y = c + DIR_Y[i];
                if (x < 0 || x >= n || y < 0 || y >= m || ~dis[x][y] || !grid[x][y]) {
                    continue;
                }
                dis[x][y] = dis[r][c] + 1;
                q.emplace(x, y);
                if (grid[x][y] == 1) {
                    --cnt;
                    ans = dis[x][y];
                    if (!cnt) {
                        break;
                    }
                }
            }
            if (!cnt) {
                break;
            }
        }
        return cnt ? -1 : ans;
    }
};