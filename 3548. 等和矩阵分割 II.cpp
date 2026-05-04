#include <algorithm>
#include <unordered_set>
#include <vector>
class Solution {

    vector<vector<int>> rotate(vector<vector<int>>& a) {
        int m = static_cast<int>(a.size()), n = static_cast<int>(a[0].size());
        vector b(n, vector<int>(m));
        for (int i = 0; i < m; ++i) {
            for (int j = 0; j < n; ++j) {
                b[j][m - 1 - i] = a[i][j];
            }
        }
        return b;
    }

public:
    bool canPartitionGrid(vector<vector<int>>& grid) {
        long long total = 0;
        for (auto& row : grid) {
            for (int x : row) {
                total += x;
            }
        }

        auto check = [&](vector<vector<int>> a) -> bool {
            int m = static_cast<int>(a.size()), n = static_cast<int>(a[0].size());

            auto f = [&]() -> bool {
                unordered_set<long long> st = {0};
                long long s = 0;
                for (int i = 0; i < m - 1; ++i) {
                    auto& row = a[i];
                    for (int j = 0; j < n; ++j) {
                        int x = row[j];
                        s += x;
                        if (i > 0 || j == 0 || j == n - 1) {
                            st.insert(x);
                        }
                    }
                    if (n == 1) {
                        if (s * 2 == total || s * 2 - total == a[0][0] || s * 2 - total == row[0]) {
                            return true;
                        }
                        continue;
                    }
                    if (st.contains(s * 2 - total)) {
                        return true;
                    }
                    if (i == 0) {
                        for (int x : row) {
                            st.insert(x);
                        }
                    }
                }
                return false;
            };
            if (f()) {
                return true;
            }
            ranges::reverse(a);
            return f();
        };
        return check(grid) || check(rotate(grid));
    }
};
