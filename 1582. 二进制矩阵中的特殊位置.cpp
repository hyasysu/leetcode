class Solution {
public:
    int numSpecial(vector<vector<int>> &mat) {
        int ans = 0;
        for (auto &row : mat) {
            int col = -1;
            for (int j = 0; j < static_cast<int>(row.size()); ++j) {
                if (row[j] == 0) {
                    continue;
                }
                if (col >= 0) {
                    col = -1;
                    break;
                }
                col = j;
            }
            if (col < 0) {
                continue;
            }

            bool seen1 = false;
            for (auto &r : mat) {
                if (r[col] == 0) {
                    continue;
                }
                if (seen1) {
                    seen1 = false;
                    break;
                }
                seen1 = true;
            }
            ans += seen1;
        }
        return ans;
    }
};
