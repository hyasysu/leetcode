#include <algorithm>
#include <vector>
class Solution {
public:
    int minOperations(vector<vector<int>>& grid, int x) {
        int k = static_cast<int>(grid.size()) * static_cast<int>(grid[0].size());
        vector<int> a;
        a.reserve(k);
        int target = grid[0][0] % x;

        for (auto& row : grid) {
            for (int v : row) {
                if (v % x != target) {
                    return -1;
                }
                a.push_back(v);
            }
        }

        // ranges::sort(a);
        ranges::nth_element(a, a.begin() + k / 2);
        int median = a[k / 2];

        int ans = 0;
        for (int v : a) {
            ans += abs(v - median);
        }
        return ans / x;
    }
};
