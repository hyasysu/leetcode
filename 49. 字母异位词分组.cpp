class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string> &strs) {
        auto arrayHash = [fn = hash<int>{}](const array<int, 26> &arr) -> size_t {
            return accumulate(arr.begin(), arr.end(), 0u,
                              [&](size_t acc, int num) { return (acc << 1) ^ fn(num); });
        };

        unordered_map<array<int, 26>, vector<string>, decltype(arrayHash)> mp(0, arrayHash);
        for (auto &str : strs) {
            array<int, 26> cnt{};
            int len = static_cast<int>(str.length());
            for (int i = 0; i < len; ++i) {
                ++cnt[str[i] - 'a'];
            }
            mp[cnt].emplace_back(str);
        }

        vector<vector<string>> ans;
        for (const auto &[_, ss] : mp) {
            ans.emplace_back(ss);
        }
        return ans;
    }
};