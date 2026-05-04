#include <vector>
class Solution {
public:
    bool hasAllCodes(string s, int k) {
        const int MASK = (1 << k) - 1;
        vector<int8_t> has(1 << k);
        int cnt = 0;
        int x = 0;
        for (int i = 0; i < static_cast<int>(s.size()) && cnt < (1 << k); ++i) {
            x = (x << 1 & MASK) | (s[i] & 1);
            if (i >= k - 1 && !has[x]) {
                has[x] = true;
                ++cnt;
            }
        }
        return cnt == (1 << k);
    }
};
