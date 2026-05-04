class Solution {
public:
    vector<int> findAllPeople(int n, vector<vector<int>> &meetings, int firstPerson) {
        ranges::sort(meetings, {}, [](auto &a) { return a[2]; });

        unordered_set<int> secrets = {0, firstPerson};

        int m = static_cast<int>(meetings.size());
        for (int i = 0; i < m;) {
            unordered_map<int, vector<int>> g;
            int time = meetings[i][2];
            for (; i < m && meetings[i][2] == time; ++i) {
                int x = meetings[i][0], y = meetings[i][1];
                g[x].push_back(y);
                g[y].push_back(x);
            }

            unordered_set<int> visit;
            auto dfs = [&](this auto &&dfs, int x) -> void {
                visit.insert(x);
                secrets.insert(x);
                for (int y : g[x]) {
                    if (!visit.contains(y)) {
                        dfs(y);
                    }
                }
            };
            for (auto &[x, _] : g) {
                if (secrets.contains(x) && !visit.contains(x)) {
                    dfs(x);
                }
            }
        }
        return vector(secrets.begin(), secrets.end());
    }
};