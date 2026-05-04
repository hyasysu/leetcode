#include <algorithm>
#include <unordered_map>
class Solution {
public:
    int minMirrorPairDistance(vector<int>& nums) {
        unordered_map<int, int> lastIndex;
        int n = static_cast<int>(nums.size()), ans = n;
        for (int j = 0; j < n; ++j) {
            int x = nums[j];
            auto it = lastIndex.find(x);
            if (it != lastIndex.end()) {
                ans = min(ans, j - it->second);
            }

            int rev = 0;
            for (; x > 0; x /= 10) {
                rev = rev * 10 + x % 10;
            }
            lastIndex[rev] = j;
        }
        return ans < n ? ans : -1;
    }
};
