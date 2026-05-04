class Solution {
public:
    int minTimeToVisitAllPoints(vector<vector<int>> &points) {
        int ans = 0;
        for (int i = 1; i < static_cast<int>(points.size()); ++i) {
            auto x1 = points[i - 1][0], y1 = points[i - 1][1];
            auto x2 = points[i][0], y2 = points[i][1];
            ans += max(abs(x1 - x2), abs(y1 - y2));
        }
        return ans;
    }
};