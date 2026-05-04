class Solution {
public:
    int countTriples(int n) {
        int ans = 0;
        for (int a = 3; a <= n; ++a) {
            for (int b = 3; b <= n; ++b) {
                int c = static_cast<int>(sqrt(a * a + b * b + 1.0));
                if (c <= n && c * c == a * a + b * b) {
                    ++ans;
                }
            }
        }
        return ans;
    }
};