class Solution {
public:
    vector<vector<int>> permute(vector<int> &nums) {
        vector<vector<int>> ans;

        auto backtrack = [&](this auto &&backtrack, int first, int len) {
            if (first == len) {
                ans.emplace_back(nums);
                return;
            }
            for (int i = first; i < len; ++i) {
                swap(nums[i], nums[first]);
                backtrack(first + 1, len);
                swap(nums[i], nums[first]);
            }
        };

        backtrack(0, static_cast<int>(nums.size()));

        return ans;
    }
};