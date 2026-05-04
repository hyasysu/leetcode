class Solution {
public:
    int countTrapezoids(vector<vector<int>> &points) {
        constexpr int MOD = 1e9 + 7;
        long long ans = 0, sum = 0;
        unordered_map<int, int> cntDiffY;
        for (auto &point : points) {
            ++cntDiffY[point[1]];
        }
        for (auto &[_, cnt] : cntDiffY) {
            auto cntEdge = static_cast<long long>(cnt) * (cnt - 1) / 2;
            ans += cntEdge * sum;
            sum += cntEdge;
        }
        return ans % MOD;
    }
};