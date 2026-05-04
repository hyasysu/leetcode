class Solution {
public:
    int subarraySum(vector<int> &nums, int k) {
        int cnt = 0, preSum = 0;
        unordered_map<int, int> m;
        m[0] = 1;
        for (auto x : nums) {
            preSum += x;
            if (auto it = m.find(preSum - k); it != m.end()) {
                cnt += it->second;
            }
            ++m[preSum];
        }
        return cnt;
    }
};