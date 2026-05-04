#include <algorithm>
#include <climits>
#include <unordered_map>
#include <vector>
class Solution {
public:
    int minimumDistance(vector<int>& nums) {
        unordered_map<int, vector<int>> pos;
        for (int i = 0; i < static_cast<int>(nums.size()); ++i) {
            pos[nums[i]].push_back(i);
        }

        int ans = INT_MAX;
        for (auto& [_, p] : pos) {
            for (int i = 2; i < static_cast<int>(p.size()); ++i) {
                ans = min(ans, (p[i] - p[i - 2]) * 2);
            }
        }

        return ans == INT_MAX ? -1 : ans;
    }
};
