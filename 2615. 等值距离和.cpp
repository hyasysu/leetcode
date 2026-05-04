#include <unordered_map>
#include <vector>
class Solution {
public:
    vector<long long> distance(vector<int>& nums) {
        int n = static_cast<int>(nums.size());
        vector<long long> ans(n);
        unordered_map<int, vector<int>> g;
        for (int i = 0; i < n; ++i) {
            g[nums[i]].emplace_back(i);
        }

        for (auto& [_, idxs] : g) {
            int m = static_cast<int>(idxs.size());
            long long s = 0;
            for (int x : idxs) {
                s += x - idxs[0];
            }
            ans[idxs[0]] = s;
            for (int i = 1; i < m; ++i) {
                ans[idxs[i]] = s += (long long)(i * 2 - m) * (idxs[i] - idxs[i - 1]);
            }
        }
        return ans;
    }
};
