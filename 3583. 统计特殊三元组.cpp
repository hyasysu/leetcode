class Solution {
public:
    int specialTriplets(vector<int> &nums) {
        constexpr int MOD = 1e9 + 7;
        int ans = 0;

        unordered_map<int, int> numCnt;
        unordered_map<int, int> numPosCnt;
        numCnt.reserve(nums.size() * 2);
        numPosCnt.reserve(nums.size() * 2);

        for (int v : nums) {
            ++numCnt[v];
        }

        for (int v : nums) {
            int t = v * 2;
            int lCnt = numPosCnt[t];
            ++numPosCnt[v];
            int rCnt = numCnt[t] - numPosCnt[t];
            ans = (ans + (lCnt * 1LL * rCnt % MOD)) % MOD;
        }
        return ans;
    }
};