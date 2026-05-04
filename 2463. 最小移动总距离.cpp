#include <algorithm>
#include <climits>
#include <cstdlib>
#include <vector>
class Solution {
public:
    long long minimumTotalDistance(vector<int>& robot, vector<vector<int>>& factory) {
        ranges::sort(factory, {}, [](auto& f) { return f[0]; });
        ranges::sort(robot);

        int n = static_cast<int>(factory.size()), m = static_cast<int>(robot.size());
        vector memo(n, vector<long long>(m, -1));

        auto dfs = [&](this auto&& dfs, int i, int j) -> long long {
            if (j < 0) {
                return 0;
            }
            if (i < 0) {
                return LLONG_MAX / 2;
            }

            long long& res = memo[i][j];
            if (res != -1) {
                return res;
            }

            // 工厂 i not fix robot
            res = dfs(i - 1, j);

            int pos = factory[i][0], limit = factory[i][1];
            long long dis_sum = 0;
            for (int k = 1; k <= min(j + 1, limit); ++k) {
                dis_sum += abs(robot[j - k + 1] - pos);
                res = min(res, dfs(i - 1, j - k) + dis_sum);
            }
            return res;
        };

        return dfs(n - 1, m - 1);
    }
};
