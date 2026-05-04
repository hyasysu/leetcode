class Solution {
public:
    int maxProfit(int n, vector<int> &present, vector<int> &future, vector<vector<int>> &hierarchy,
                  int budget) {
        vector<vector<int>> g(n);
        for (auto &e : hierarchy) {
            g[e[0] - 1].emplace_back(e[1] - 1);
        }

        auto dfs = [&](this auto &&dfs, int x) -> array<vector<int>, 2> {
            vector<int> sub_f[2]{vector<int>(budget + 1, INT_MIN / 2),
                                 vector<int>(budget + 1, INT_MIN / 2)};
            sub_f[0][0] = sub_f[1][0] = 0;
            for (int y : g[x]) {
                auto fy = dfs(y);
                for (int k = 0; k < 2; ++k) {
                    vector<int> nf(budget + 1, INT_MIN / 2);
                    nf[0] = 0;
                    for (int jy = 0; jy <= budget; ++jy) {
                        int res_y = fy[k][jy];
                        if (res_y < 0) {
                            continue;
                        }
                        for (int j = jy; j <= budget; ++j) {
                            nf[j] = max(nf[j], sub_f[k][j - jy] + res_y);
                        }
                    }
                    sub_f[k] = move(nf);
                }
            }

            array<vector<int>, 2> f;
            for (int k = 0; k < 2; ++k) {
                f[k] = sub_f[0];
                int cost = present[x] / (k + 1);
                for (int j = cost; j <= budget; ++j) {
                    f[k][j] = max(f[k][j], sub_f[1][j - cost] + future[x] - cost);
                }
            }
            return f;
        };
        return ranges::max(dfs(0)[0]);
    }
};