class Solution {
public:
    int repeatedNTimes(vector<int> &nums) {
        int n = static_cast<int>(nums.size());
        mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
        while (true) {
            int i = uniform_int_distribution<>(0, n - 1)(rng);
            int j = uniform_int_distribution<>(0, n - 2)(rng);
            if (j >= i) {
                ++j;
            }
            if (nums[i] == nums[j]) {
                return nums[i];
            }
        }
    }
};