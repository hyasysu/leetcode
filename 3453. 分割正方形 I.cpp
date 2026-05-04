class Solution {
public:
    double separateSquares(vector<vector<int>> &squares) {
        long long total_area = 0;
        map<int, long long> diff;
        for (auto &sq : squares) {
            int y = sq[1], l = sq[2];
            total_area += 1LL * l * l;
            diff[y] += l;
            diff[y + l] -= l;
        }

        long long area = 0, sum_l = 0;
        for (auto it = diff.begin();;) {
            auto [y, sl] = *it;
            int y2 = (++it)->first;
            sum_l += sl; // 矩形底边长之和
            area += sum_l * (y2 - y);
            if (area * 2 >= total_area) {
                return y2 - (area * 2 - total_area) / (sum_l * 2.0);
            }
        }
    }
};