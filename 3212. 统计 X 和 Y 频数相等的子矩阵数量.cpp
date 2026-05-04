#include <vector>
class Solution {
public:
    int numberOfSubmatrices(vector<vector<char>>& grid) {
        vector<array<int, 2>> colCnt(grid[0].size());
        int ans = 0;
        for (auto& row : grid) {
            int s0 = 0, s1 = 0;
            for (int j = 0; j < static_cast<int>(row.size()); ++j) {
                if (row[j] != '.') {
                    colCnt[j][row[j] & 1]++;
                }
                s0 += colCnt[j][0];
                s1 += colCnt[j][1];
                if (s0 && s0 == s1) {
                    ++ans;
                }
            }
        }
        return ans;
    }
};
