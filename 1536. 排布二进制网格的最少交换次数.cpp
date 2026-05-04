#include <algorithm>
#include <vector>
class Solution {
public:
    int minSwaps(vector<vector<int>> &grid) {
        int n = static_cast<int>(grid.size());
        vector<int> tailZeros(n, n);
        for (int i = 0; i < n; ++i) {
            for (int j = n - 1; j >= 0; --j) {
                if (grid[i][j]) {
                    tailZeros[i] = n - 1 - j;
                    break;
                }
            }
        }

        int ans = 0;
        for (int i = 0; i < n - 1; ++i) {
            int j = i;
            while (j < n && tailZeros[j] < n - 1 - i) {
                ++j;
            }
            if (j == n) {
                return -1;
            }
            ans += j - i;
            copy_backward(tailZeros.begin() + i, tailZeros.begin() + j, tailZeros.begin() + j + 1);
        }
        return ans;
    }
};
