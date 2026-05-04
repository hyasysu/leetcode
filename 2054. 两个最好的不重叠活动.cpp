class Solution {
public:
    int maxTwoEvents(vector<vector<int>> &events) {
        ranges::sort(events, {}, [](auto &e) { return e[1]; });

        vector<pair<int, int>> st = {{0, 0}};
        int ans = 0;
        for (auto &e : events) {
            int start_time = e[0], value = e[2];
            auto it = --ranges::lower_bound(st, start_time, {}, &pair<int, int>::first);
            ans = max(ans, it->second + value);
            if (value > st.back().second) {
                st.emplace_back(e[1], value);
            }
        }
        return ans;
    }
};