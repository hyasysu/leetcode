#include <algorithm>
class Solution {
public:
    int longestBalanced(string s) {
        int n = static_cast<int>(s.size());
        int ans = 0;
        for (int i = 0; i < n; ++i) {
            int cnt[26]{};
            for (int j = i; j < n; ++j) {
                int base = ++cnt[s[j] - 'a'];
                for (int c : cnt) {
                    if (c && c != base) {
                        base = -1;
                        break;
                    }
                }
                if (base != -1) {
                    ans = max(ans, j - i + 1);
                }
            }
        }
        return ans;
    }
};
