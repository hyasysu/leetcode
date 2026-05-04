#include <algorithm>
#include <climits>
class Solution {
public:
    int minOperations(string s, int k) {
        int n = static_cast<int>(s.size());
        int z = ranges::count(s, '0');
        if (z == 0) {
            return 0;
        }
        if (k == n) {
            return z == n ? 1 : -1;
        }

        int ans = INT_MAX;
        if (z % 2 == 0) {
            int m = max((z + k - 1) / k, (z + n - k - 1) / (n - k));
            ans = m + m % 2;
        }

        if (z % 2 == k % 2) {
            int m = max((z + k - 1) / k, (n - z + n - k - 1) / (n - k));
            ans = min(ans, m | 1);
        }
        return ans < INT_MAX ? ans : -1;
    }
};
