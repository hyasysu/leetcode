#include <unordered_map>
#include <vector>
class Solution {
public:
    int minimumHammingDistance(vector<int>& source, vector<int>& target, vector<vector<int>>& allowedSwaps) {
        int n = static_cast<int>(source.size());
        vector<vector<int>> g(n);
        for (auto& e : allowedSwaps) {
            int i = e[0], j = e[1];
            g[i].push_back(j);
            g[j].push_back(i);
        }

        vector<int> visit(n);
        unordered_map<int, int> diff;

        auto dfs = [&](this auto&& dfs, int x) -> void {
            visit[x] = true;
            diff[source[x]]++;
            diff[target[x]]--;
            for (int y : g[x]) {
                if (!visit[y]) {
                    dfs(y);
                }
            }
        };

        int ans = 0;
        for (int x = 0; x < n; ++x) {
            if (!visit[x]) {
                diff.clear();
                dfs(x);
                for (auto& [_, c] : diff) {
                    ans += abs(c);
                }
            }
        }
        return ans / 2;
    }
};
