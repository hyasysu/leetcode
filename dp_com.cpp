#include <numeric>
#include <vector>
int main() {
    int n, K;
    cin >> n >> K;
    int limit = 1 << (n + 1); // the `n` is up left, 0-n-1 is each col of outline
    vector<vector<vector<long long>>> dp(n * n + 1, vector<vector<long long>>(K + 1, vector<long long>(limit, 0)));
    dp[0][0][0] = 1;
    for (int pos = 0; pos < n * n; ++pos) {      // position
        int j = pos % n;                         // col
        for (int k = 0; k <= K; ++k) {           // num of king
            for (int st = 0; st < limit; ++st) { // outline
                if (!dp[pos][k][st]) {
                    continue;
                }
                int ul = (st >> n) & 1;    // up left whether had king
                int cols = st - (ul << n); // each col of outline
                if (!ul && !(cols & ((1 << j >> 1) | (1 << j) | (1 << j << 1))) && k < K) {
                    dp[pos + 1][k + 1][cols | (1 << j)] += dp[pos][k][st]; // push king
                }
                int nul = (cols >> j) & 1;      // next up left
                int ncols = cols & (~(1 << j)); // next outline
                if (j == n - 1) {               // if the last col, next status is the first col, up left default to 0
                    nul = 0;
                }
                dp[pos + 1][k][(nul << n) | ncols] += dp[pos][k][st]; // not push king
            }
        }
    }

    cout << accumulate(dp[n * n][K].begin(), dp[n * n][K].end(), 0ll) << endl;

    return 0;
}
