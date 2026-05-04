class Solution {
public:
    long long maxProfit(vector<int> &prices, vector<int> &strategy, int k) {
        int n = static_cast<int>(prices.size());
        vector<long long> sum(n + 1), sumSell(n + 1);
        for (int i = 0; i < n; ++i) {
            sum[i + 1] = sum[i] + prices[i] * strategy[i];
            sumSell[i + 1] = sumSell[i] + prices[i];
        }

        long long ans = sum[n];
        for (int i = k; i <= n; ++i) {
            long long t = sum[i - k] + sum[n] - sum[i] + sumSell[i] - sumSell[i - k / 2];
            ans = max(t, ans);
        }
        return ans;
    }
};