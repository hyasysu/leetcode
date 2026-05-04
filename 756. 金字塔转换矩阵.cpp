class Solution {
public:
    bool pyramidTransition(string bottom, vector<string> &allowed) {
        vector<int> groups[7][7];
        for (auto &s : allowed) {
            // A~F -> 1~6
            groups[s[0] & 31][s[1] & 31].emplace_back(s[2] & 31);
        }

        int n = static_cast<int>(bottom.size());
        vector<int> f(n);
        for (int i = 0; i < n; ++i) {
            f[n - 1] |= (bottom[i] & 31) << (i * 3);
        }

        vector<uint8_t> visit(1 << ((n - 1) * 3));

        auto dfs = [&](this auto &&dfs, int i, int j) -> bool {
            if (i < 0) {
                return true;
            }
            if (visit[f[i]]) {
                return false;
            }
            if (j == i + 1) {
                visit[f[i]] = true;
                return dfs(i - 1, 0);
            }

            for (int top : groups[f[i + 1] >> (j * 3) & 7][f[i + 1] >> ((j + 1) * 3) & 7]) {
                f[i] &= ~(7 << (j * 3));
                f[i] |= top << (j * 3);
                if (dfs(i, j + 1)) {
                    return true;
                }
            }
            return false;
        };

        return dfs(n - 2, 0);
    }
};