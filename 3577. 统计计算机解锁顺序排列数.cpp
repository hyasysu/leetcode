class Solution {
public:
    int countPermutations(vector<int> &complexity) {
        if (*min_element(complexity.begin() + 1, complexity.end()) <= complexity[0]) {
            return 0;
        }

        constexpr int MOD = 1e9 + 7;
        int ans = 1;
        int n = static_cast<int>(complexity.size());
        for (int i = 2; i < n; ++i) {
            ans = static_cast<long long>(ans) * i % MOD;
        }
        return ans;
    }
};