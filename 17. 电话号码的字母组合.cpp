class Solution {
public:
    vector<string> letterCombinations(string digits) {
        static constexpr string M[10] = {"",    "",    "abc",  "def", "ghi",
                                         "jkl", "mno", "pqrs", "tuv", "wxyz"};
        int n = static_cast<int>(digits.size());
        if (n <= 0) {
            return {};
        }
        vector<string> ans;
        string path(n, 0);

        auto dfs = [&](this auto &&dfs, int i) -> void {
            if (i == n) {
                ans.emplace_back(path);
                return;
            }
            for (char c : M[digits[i] - '0']) {
                path[i] = c;
                dfs(i + 1);
            }
        };

        dfs(0);
        return ans;
    }
};