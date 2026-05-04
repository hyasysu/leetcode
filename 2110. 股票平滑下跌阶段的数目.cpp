class Solution {
public:
    long long getDescentPeriods(vector<int> &prices) {
        long long ans = 0;
        int dec = 0;
        for (int i = 0; i < static_cast<int>(prices.size()); ++i) {
            if (i > 0 && prices[i] == prices[i - 1] - 1) {
                ++dec;
            } else {
                dec = 1;
            }
            ans += dec;
        }
        return ans;
    }
};